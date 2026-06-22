#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "FiltradosCatalogo.h"
#include "DependenciasLogicas.h"
#include "Crear.h"
#include "Utiles.h"

Presentacion* RetornarTotalDinamico(int *Validos){

    FILE* Archi = fopen(PRESENTACIONES, "rb");
    *Validos = 0;

    int cantidad = CantRegistros(Archi,sizeof(Presentacion));
    if(cantidad <= 0){
        fclose(Archi);
        return NULL;}

    Presentacion* p = (Presentacion*)malloc(cantidad * sizeof(Presentacion));

    if(p == NULL){
        fclose(Archi);
        return NULL;}

    if(Archi != NULL){
        Presentacion a;

        while(fread(&a,sizeof(Presentacion), 1, Archi ) == 1){
            p[*Validos] = a;
            (*Validos)++;

        }
        fclose(Archi);
    }
    return p;
    ///usar free cuando se termine de usar el arreglo dinamico
}



Presentacion* PresentacionesPorArtista(int idArtista, int *Validos){
    FILE* Archi = fopen(PRESENTACIONES, "rb");
    *Validos = 0;
    if(Archi == NULL) return NULL;

    int cantidad = CantRegistros(Archi, sizeof(Presentacion));
    if(cantidad <= 0){
        fclose(Archi);
        return NULL;
    }

    Presentacion* p = (Presentacion*)malloc(cantidad * sizeof(Presentacion));
    if(p == NULL){
        fclose(Archi);
        return NULL;
    }

    Presentacion a;
    while(fread(&a, sizeof(Presentacion), 1, Archi) == 1){
        if(a.idArtista == idArtista){
            p[*Validos] = a;
            (*Validos)++;
        }
    }
    fclose(Archi);

    if(*Validos == 0){
        free(p);
        return NULL;
    }
    return p;
}

Presentacion* PresentacionesPorEscenario(int idEscenario, int *Validos){
    FILE* Archi = fopen(PRESENTACIONES, "rb");
    *Validos = 0;
    if(Archi == NULL) return NULL;

    int cantidad = CantRegistros(Archi, sizeof(Presentacion));
    if(cantidad <= 0){
        fclose(Archi);
        return NULL;
    }

    Presentacion* p = (Presentacion*)malloc(cantidad * sizeof(Presentacion));
    if(p == NULL){
        fclose(Archi);
        return NULL;
    }

    Presentacion a;
    while(fread(&a, sizeof(Presentacion), 1, Archi) == 1){
        if(a.idEscenario == idEscenario){
            p[*Validos] = a;
            (*Validos)++;
        }
    }
    fclose(Archi);

    if(*Validos == 0){
        free(p);
        return NULL;
    }
    return p;
}

Artista ObtenerArtistaPorId(int ID){
    FILE* Archi = fopen(ARTISTAS, "rb");

    Artista DatoBuscado;
        strncpy(DatoBuscado.genero, " --- ", sizeof(DatoBuscado.genero));
        strncpy(DatoBuscado.nombre, " --- ", sizeof(DatoBuscado.nombre));

    if(CantRegistros(Archi,sizeof(Artista))> 0){

        if(Archi != NULL){
            Artista a;

            while(fread(&a, sizeof(Artista), 1, Archi) == 1){
                if(a.id == ID){
                    DatoBuscado = a;
                }
            }

            fclose(Archi);
        }else{
            printf("ERROR: No se pudo abrir el archivo.");

    }
    }else{
        printf("ERROR: El archivo de artistas esta vacio.");
    }

    return DatoBuscado;
}

Escenario ObtenerEscenarioPorId(int ID){
        FILE* Archi = fopen(ESCENARIOS, "rb");

    Escenario DatoBuscado;
        strncpy(DatoBuscado.nombre, " --- ", sizeof(DatoBuscado.nombre));

    if(CantRegistros(Archi,sizeof(Escenario))> 0){

        if(Archi != NULL){
            Escenario a;

            while(fread(&a, sizeof(Escenario), 1, Archi) == 1){
                if(a.id == ID){
                    DatoBuscado = a;
                }
            }

            fclose(Archi);
        }else{
            printf("ERROR: No se pudo abrir el archivo.");

    }
    }else{
        printf("ERROR: El archivo de Escenarios esta vacio.");
    }

    return DatoBuscado;
}


