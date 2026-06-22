#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "artista.h"
#include "DependenciasLogicas.h"

///=================== [Logica] Artista ===================///

// ===================== ID AUTOMÃTICO =====================
int generarId()
{
    FILE *archi = fopen(ARTISTAS, "rb");
    Artista a;
    int ultimoId = 0;

    if(archi == NULL)
    {
        return 1;
    }

    while(fread(&a, sizeof(Artista), 1, archi) == 1)
    {
        if(a.id > ultimoId)
        {
            ultimoId = a.id;
        }
    }

    fclose(archi);
    return ultimoId + 1;
}

// ===================== CARGAR ARTISTA =====================
Artista cargarArtista(int id)
{
    Artista a;

    a.id = id;

    printf("Nombre: ");
    fflush(stdin);
    fgets(a.nombre, sizeof(a.nombre), stdin);
    a.nombre[strcspn(a.nombre, "\n")] = 0;

    printf("\nGenero: ");
    fflush(stdin);
    fgets(a.genero, sizeof(a.genero), stdin);
    a.genero[strcspn(a.genero, "\n")] = 0;

    return a;
}

// ===================== MOSTRAR ARTISTA =====================
void mostrarArtista(Artista a)
{
    printf("\nID: %d", a.id);
    printf("\nNombre: %s", a.nombre);
    printf("\nGenero: %s", a.genero);
    printf("\n-------------------------\n");
}

// ===================== ALTA =====================
void altaArtista()
{
    FILE *archi = fopen(ARTISTAS, "ab");

    if(archi == NULL)
    {
        printf("\nERROR: No se pudo abrir ARTISTAS\n");
        return;
    }

    int id = generarId();   // ðŸ‘ˆ ID automÃ¡tico

    Artista nuevo = cargarArtista(id);

    if(fwrite(&nuevo, sizeof(Artista), 1, archi) == 1)
    {
        printf("\nArtista agregado correctamente. ID asignado: %d\n", nuevo.id);
    }
    else
    {
        printf("\nERROR al guardar el artista.\n");
    }

    fclose(archi);
}

// ===================== LISTAR =====================
void listarArtistas()
{
    FILE *archi = fopen(ARTISTAS, "rb");

    if(archi == NULL)
    {
        printf("\nNo hay artistas cargados o no existe el archivo.\n");
        return;
    }

    int cantidad = 0;
    Artista a;
    while(fread(&a, sizeof(Artista), 1, archi) == 1)
    {
        cantidad++;
    }

    if(cantidad <= 0)
    {
        fclose(archi);
        printf("\nNo hay artistas cargados o el archivo esta vacio.\n");
        return;
    }

    fseek(archi, 0, SEEK_SET);

    Artista *arr = (Artista *)malloc(cantidad * sizeof(Artista));
    if(arr == NULL)
    {
        fclose(archi);
        printf("\nERROR: No se pudo asignar la memoria.\n");
        return;
    }

    int validos = 0;
    while(fread(&arr[validos], sizeof(Artista), 1, archi) == 1)
    {
        validos++;
    }
    fclose(archi);

    ordenarArtistasInsercionRecursivo(arr, validos);

    printf("\n===== LISTA DE ARTISTAS ORDENADOS ALFABETICAMENTE =====\n");
    for(int i = 0; i < validos; i++)
    {
        mostrarArtista(arr[i]);
    }

    free(arr);
}

static int compararCadenasNoCaso(const char *s1, const char *s2)
{
    while (*s1 && *s2)
    {
        char c1 = *s1;
        char c2 = *s2;
        if (c1 >= 'A' && c1 <= 'Z') c1 += 32;
        if (c2 >= 'A' && c2 <= 'Z') c2 += 32;
        if (c1 != c2)
        {
            return c1 - c2;
        }
        s1++;
        s2++;
    }
    char c1 = *s1;
    char c2 = *s2;
    if (c1 >= 'A' && c1 <= 'Z') c1 += 32;
    if (c2 >= 'A' && c2 <= 'Z') c2 += 32;
    return c1 - c2;
}

void insertarRecursivo(Artista arr[], int n, Artista ultimo)
{
    if (n <= 0 || compararCadenasNoCaso(arr[n - 1].nombre, ultimo.nombre) <= 0)
    {
        arr[n] = ultimo;
        return;
    }
    arr[n] = arr[n - 1];
    insertarRecursivo(arr, n - 1, ultimo);
}

void ordenarArtistasInsercionRecursivo(Artista arr[], int n)
{
    if (n <= 1)
    {
        return;
    }
    ordenarArtistasInsercionRecursivo(arr, n - 1);
    Artista ultimo = arr[n - 1];
    insertarRecursivo(arr, n - 1, ultimo);
}

// ===================== MODIFICAR =====================
void modificarArtista(int idBuscado)
{
    FILE *archi = fopen(ARTISTAS, "r+b");

    if(archi == NULL)
    {
        printf("\nERROR: No se pudo abrir ARTISTAS\n");
        return;
    }

    Artista a;
    int encontrado = 0;

    while(fread(&a, sizeof(Artista), 1, archi) == 1)
    {
        if(a.id == idBuscado)
        {
            encontrado = 1;

            printf("\nNuevo nombre: ");
            fflush(stdin);
            fgets(a.nombre, sizeof(a.nombre), stdin);
            a.nombre[strcspn(a.nombre, "\n")] = 0;

            printf("Nuevo genero: ");
            fflush(stdin);
            fgets(a.genero, sizeof(a.genero), stdin);
            a.genero[strcspn(a.genero, "\n")] = 0;

            fseek(archi, -sizeof(Artista), SEEK_CUR);
            fwrite(&a, sizeof(Artista), 1, archi);

            printf("\nArtista modificado correctamente.\n");
            break;
        }
    }

    if(!encontrado)
    {
        printf("\nNo existe un artista con ID %d.\n", idBuscado);
    }

    fclose(archi);
}

// ===================== BAJA =====================
void bajaArtista(int idBuscado)
{
    FILE *orig = fopen(ARTISTAS, "rb");

    if(orig == NULL)
    {
        printf("\nERROR: No se pudo abrir Artistas.dat\n");
        return;
    }

    FILE *temp = fopen("temp.dat", "wb");

    if(temp == NULL)
    {
        printf("\nERROR: No se pudo crear temp.dat\n");
        fclose(orig);
        return;
    }

    Artista a;
    int encontrado = 0;

    while(fread(&a, sizeof(Artista), 1, orig) == 1)
    {
        if(a.id == idBuscado)
        {
            encontrado = 1;
        }
        else
        {
            fwrite(&a, sizeof(Artista), 1, temp);
        }
    }

    fclose(orig);
    fclose(temp);

    if(encontrado)
    {
        remove(ARTISTAS);
        rename("temp.dat", ARTISTAS);
        printf("\nArtista eliminado correctamente.\n");
    }
    else
    {
        remove("temp.dat");
        printf("\nNo se encontro un artista con ID %d.\n", idBuscado);
    }
}
