#include <stdio.h>
#include <stdlib.h>
#include "string.h"
#include "conio.h"

#include "MenuGestionDePresentaciones.h"
#include "MenuCatalogo.h"
#include "MenuInicio.h"
#include "DependenciasImpresion.h"

///=================== [Impresion] Menu Inicio ===================///

///////////////////////////////
// SELECCIONABLES DE INICIO //
/////////////////////////////
/** @brief Define los seleccionables de las opciones dentro del menu de inicio.
*/
void SeleccionablesDeInicio(int Tecla, int Seleccionado,int *Ejecutando){
    if(Tecla == KEY_ENTER){
        if(Seleccionado == GestionarPresentacions_Inicio){
            system("cls");

            MenuGestion_Presentaciones(Ejecutando);
            *Ejecutando = 1;

        }else if(Seleccionado == Catalogo_Inicio){
            system("cls");

            MenuCatalogos(Ejecutando);
            *Ejecutando = 1;

        }else if(Seleccionado == Salir_Inicio){
            system("cls");
            printf("Cerrando el programa...\n");
            printf("Gracias por visitarnos <3\n");
            *Ejecutando = 0;
        }
    }
}

void MenuInicio(){
    int SeleccionadoInicio = 0;
    int Ejecutando = 1;

    char *OpcionesInicio[] = {
        " 1. Gestionar presentaciones ",
        " 2. Catalogo ",
        " 3. Salir "
    };

    char TituloMenuInicio[] = "       MENU DE INICIO       ";

    while(Ejecutando){
        MostrarMenu(TituloMenuInicio, OpcionesInicio, SeleccionadoInicio, Num_Opciones_Inicio);
        int TeclaInicio = getch();

        while(TeclaInicio == 0 || TeclaInicio == 224){
            TeclaInicio = getch();

            if(TeclaInicio == UP_ARROW){
                SeleccionadoInicio--;

                if(SeleccionadoInicio < 0){
                    SeleccionadoInicio = Num_Opciones_Inicio - 1;
                }
            }
            if(TeclaInicio == DOWN_ARROW){
                SeleccionadoInicio++;

                if(SeleccionadoInicio > Num_Opciones_Inicio - 1){
                    SeleccionadoInicio -= Num_Opciones_Inicio;
                }
            }
        }
        SeleccionablesDeInicio(TeclaInicio,SeleccionadoInicio,&Ejecutando);
    }
}
