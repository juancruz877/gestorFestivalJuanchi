#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "escenario.h"
int generarIdEscenario()
{
    FILE *archi = fopen(ESCENARIOS, "rb");
    Escenario e;
    int ultimoId = 0;

    if(archi == NULL)
    {
        return 1;
    }

    while(fread(&e, sizeof(Escenario), 1, archi) == 1)
    {
        if(e.id > ultimoId)
        {
            ultimoId = e.id;
        }
    }

    fclose(archi);
    return ultimoId + 1;
}

Escenario cargarEscenario()
{
    Escenario e;

    e.id = generarIdEscenario();

    printf("Nombre: ");
    fflush(stdin);
    fgets(e.nombre,sizeof(e.nombre),stdin);
    e.nombre[strcspn(e.nombre, "\n")] = 0;

    return e;
}

void altaEscenario()
{
    FILE *archi = fopen(ESCENARIOS,"ab");

    if(archi)
    {
        Escenario e = cargarEscenario();

        fwrite(&e,
               sizeof(Escenario),
               1,
               archi);

        fclose(archi);
    }
}

void listarEscenarios()
{
    FILE *archi = fopen(ESCENARIOS,"rb");

    Escenario e;

    if(archi)
    {
        while(fread(&e,sizeof(Escenario),1,archi))
        {
            printf("\nID: %d",e.id);
            printf("\nNombre: %s",e.nombre);
            printf("\n----------------\n");
        }

        fclose(archi);
    }
}

void modificarEscenario(int id)
{
    FILE *archi = fopen(ESCENARIOS,"r+b");

    Escenario e;

    if(archi)
    {
        while(fread(&e,sizeof(Escenario),1,archi))
        {
            if(e.id == id)
            {
                printf("Nuevo nombre: ");

                fflush(stdin);
                fgets(e.nombre,
                      sizeof(e.nombre),
                      stdin);
                e.nombre[strcspn(e.nombre, "\n")] = 0;

                fseek(archi,
                      -sizeof(Escenario),
                      SEEK_CUR);

                fwrite(&e,
                       sizeof(Escenario),
                       1,
                       archi);

                break;
            }
        }

        fclose(archi);
    }
}

void bajaEscenario(int id)
{
    FILE *archi = fopen(ESCENARIOS,"rb");
    FILE *temp = fopen("temp.dat","wb");

    Escenario e;

    if(archi && temp)
    {
        while(fread(&e,sizeof(Escenario),1,archi))
        {
            if(e.id != id)
            {
                fwrite(&e,
                       sizeof(Escenario),
                       1,
                       temp);
            }
        }

        fclose(archi);
        fclose(temp);

        remove(ESCENARIOS);
        rename("temp.dat",
               ESCENARIOS);
    }
}

int existeEscenario(int id)
{
    FILE *archi = fopen(ESCENARIOS,"rb");

    Escenario e;

    int encontrado = 0;

    if(archi)
    {
        while(fread(&e,sizeof(Escenario),1,archi)
              && !encontrado)
        {
            if(e.id == id)
            {
                encontrado = 1;
            }
        }

        fclose(archi);
    }

    return encontrado;
}
