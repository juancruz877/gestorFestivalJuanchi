#include <stdio.h>
#include <stdlib.h>
#include "string.h"
#include "conio.h"

#include "MenuCatalogo.h"
#include "DependenciasImpresion.h"
#include "DependenciasLogicas.h"
#include "FiltradosCatalogo.h"
#include "artista.h"
#include "escenario.h"
#include "Utiles.h"




///=================== [Impresion] De Menu Catalogo ===================///

///////////////////////////////
// SELECCIONABLES CATALOGOS //
/////////////////////////////

void SeleccionablesCatalogo(int Tecla, int Seleccionado, int *Ejecutando){
    if(Tecla == KEY_ENTER){

        if(Seleccionado == Total_De_Presentaciones_Catalogo){
            system("cls");

            int Validos = 0;

           Presentacion* a = RetornarTotalDinamico(&Validos);

            if(a != NULL){
                MostrarTabla(Seleccionado, a, Validos);
                free(a);
            }else{
                *Ejecutando = 0;
                printf("ERROR: No se pudo asignar la memoria");
            }
            system("pause");

        }else if(Seleccionado == Filtrar_Por_Artista_Catalogo){
            system("cls");
            listarArtistas();
            printf("\nIngrese el ID del artista para ver sus presentaciones: ");
            int id = ObtenerEnteroPositivo();
            int Validos = 0;
            Presentacion* a = PresentacionesPorArtista(id, &Validos);
            if(a != NULL){
                MostrarTabla(Seleccionado, a, Validos);
                free(a);
            }else{
                printf("\nNo se encontraron presentaciones para este artista o el artista no existe.\n");
            }
            system("pause");

        }else if(Seleccionado == Filtrar_Por_Escenario_Catalogo){
            system("cls");
            listarEscenarios();
            printf("\nIngrese el ID del escenario para ver sus presentaciones: ");
            int id = ObtenerEnteroPositivo();
            int Validos = 0;
            Presentacion* a = PresentacionesPorEscenario(id, &Validos);
            if(a != NULL){
                MostrarTabla(Seleccionado, a, Validos);
                free(a);
            }else{
                printf("\nNo se encontraron presentaciones para este escenario o el escenario no existe.\n");
            }
            system("pause");

        }else if(Seleccionado == Atras_Catalogo){
            system("cls");
            *Ejecutando = 0;
        }
    }
}

/////////////////////
// MENU CATALOGOS //
///////////////////

void MenuCatalogos(int *Ejecutando){
    int SeleccionadoCatalogo = 0;

    char *OpcionesCatalogo[] = {
        " 1. Total de presentaciones ",
        " 2. Filtrar por artistas ",
        " 3. Filtrar por escenarios ",
        " 4. Atras "
    };

    char TituloCatalogo[] = "       ¡NUESTRAS PRESENTACIONES!       ";

    while(*Ejecutando){
        MostrarMenu(TituloCatalogo, OpcionesCatalogo, SeleccionadoCatalogo, Num_Opciones_Catalogo);

        int TeclaCatalogo = getch();

        while(TeclaCatalogo == 0 || TeclaCatalogo == 224){
            TeclaCatalogo = getch();

            if(TeclaCatalogo == UP_ARROW){
                SeleccionadoCatalogo--;

                if(SeleccionadoCatalogo < 0){
                    SeleccionadoCatalogo = Num_Opciones_Catalogo - 1;
                }
            }
            if(TeclaCatalogo == DOWN_ARROW){
                SeleccionadoCatalogo++;

                if(SeleccionadoCatalogo > Num_Opciones_Catalogo - 1){
                    SeleccionadoCatalogo -= Num_Opciones_Catalogo ;
                }
            }
        }

        SeleccionablesCatalogo(TeclaCatalogo, SeleccionadoCatalogo, Ejecutando);
    }
}

