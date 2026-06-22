#include <stdio.h>
#include <stdlib.h>
#include "string.h"
#include "conio.h"

#include "artista.h"
#include "escenario.h"
#include "presentaciones.h"

#include "MenuGestionDePresentaciones.h"
#include "DependenciasImpresion.h"
#include "Utiles.h"
#include "FiltradosCatalogo.h"

///=================== [Impresion] Menu Gestion De Presentacion ===================///

/////////////////////////////////////////
// SELECCIONABLES BORRAR PRESENTACION //
///////////////////////////////////////

void SeleccionablesBorrarPresentacion(int Tecla, int Seleccionado, int *Ejecutando ){
     if(Tecla == KEY_ENTER){
        if(Seleccionado == Nom_Presentacion_Borrar_Presentacion){
            system("cls");
            int validos = 0;
            Presentacion *a = RetornarTotalDinamico(&validos);
            if(a != NULL){
                MostrarTabla(Seleccionado, a, validos);
                free(a);
            }
            printf("\nIngresar ID de la presentacion a borrar: ");
            int id = ObtenerEnteroPositivo();
            bajaPresentacion(id);
            system("pause");

        }else if(Seleccionado == Nom_Artista_Borrar_Presentacion){
            system("cls");
            listarArtistas();
            printf("\nIngresar ID del artista a borrar: ");
            int id = ObtenerEnteroPositivo();
            bajaArtista(id);
            system("pause");

        }else if(Seleccionado == Nom_Escenario_Borrar_Presentacion){
            system("cls");
            listarEscenarios();
            printf("\nIngresar ID del escenario a borrar: ");
            int id = ObtenerEnteroPositivo();
            bajaEscenario(id);
            system("pause");

        }else if(Seleccionado == Guardar_Y_Salir_Borrar_Presentacion){
            system("cls");
            *Ejecutando = 0;

        }else if(Seleccionado == Atras_Borrar_Presentacion){
            system("cls");
            *Ejecutando = 0;
        }
    }
}

///////////////////////////////
// MENU BORRAR PRESENTACION //
/////////////////////////////

void MenuBorrarPresentacion(int *Ejecutando ){
  int SeleccionadoBorrarPresentacion = 0;

    char *OpcionesBorrarPresentacion[] = {
        " 1. Borrar presentaciones ",
        " 2. Borrar alta de artista ",
        " 3. Borrar alta de escenario ",
        " 4. Guardar y salir ",
        " 5. Guardar y continuar ",
        " 5. Cancelar "
    };

    char TituloBorrarPresentacion[] = "       BORRAR       ";

    while(*Ejecutando){
        MostrarMenu(TituloBorrarPresentacion, OpcionesBorrarPresentacion, SeleccionadoBorrarPresentacion, Num_Opciones_Borrar_Presentacion);
        int TeclaBorrarPresentacion = getch();

        while(TeclaBorrarPresentacion == 0 || TeclaBorrarPresentacion == 224){
            TeclaBorrarPresentacion = getch();

            if(TeclaBorrarPresentacion == UP_ARROW){
                SeleccionadoBorrarPresentacion--;

                if(SeleccionadoBorrarPresentacion < 0){
                    SeleccionadoBorrarPresentacion = Num_Opciones_Borrar_Presentacion - 1;
                }
            }
            if(TeclaBorrarPresentacion == DOWN_ARROW){
                SeleccionadoBorrarPresentacion++;

                if(SeleccionadoBorrarPresentacion > Num_Opciones_Borrar_Presentacion - 1){
                    SeleccionadoBorrarPresentacion -= Num_Opciones_Borrar_Presentacion;
                }
            }
        }
        SeleccionablesBorrarPresentacion(TeclaBorrarPresentacion, SeleccionadoBorrarPresentacion, Ejecutando);
    }
}

////////////////////////////////////////////
// SELECCIONABLES MODIFICAR PRESENTACION //
//////////////////////////////////////////

void SeleccionablesModificar(int Tecla, int Seleccionado, int *Ejecutando ){
     if(Tecla == KEY_ENTER){
        if(Seleccionado == Nom_Presentacion_Modificar_Presentacion){
            system("cls");
            int validos = 0;
            Presentacion *a = RetornarTotalDinamico(&validos);
            if(a != NULL){
                MostrarTabla(Seleccionado, a, validos);
                free(a);
            }
            printf("+=======================================================================================================================\n");
            printf("|Ingresar ID de la presentacion: ");
            int id = ObtenerEnteroPositivo();
            printf("+=======================================================================================================================\n");
            modificarPresentacion(id);
            system("pause");

        }else if(Seleccionado == Nom_Artista_Modificar_Presentacion){
            system("cls");
            listarArtistas();
            printf("+=======================================================================================================================\n");
            printf("|Ingresar ID del artista a modificar: ");
            int id = ObtenerEnteroPositivo();
            printf("+=======================================================================================================================\n");
            modificarArtista(id);
            system("pause");

        }else if(Seleccionado == Nom_Escenario_Modificar_Presentacion){
            system("cls");
            listarEscenarios();
            printf("+=======================================================================================================================\n");
            printf("|Ingresar ID del escenario a modificar: ");
            int id = ObtenerEnteroPositivo();
            printf("+=======================================================================================================================\n");
            modificarEscenario(id);
            system("pause");

        }else if(Seleccionado == Atras_Modificar_Presentacion){
            system("cls");
            *Ejecutando = 0;
        }
    }
}

//////////////////////////////////
// MENU MODIFICAR PRESENTACION //
////////////////////////////////

void MenuModificar(int *Ejecutando ){
  int SeleccionadoModificar = 0;

    char *OpcionesModificar[] = {
        " 1. Modificar presentacion ",
        " 2. Modificar alta de artista ",
        " 3. Modificar alta de escenario ",
        " 5. Cancelar "
    };

    char TituloModificar[] = "       MODIFICAR       ";

    while(*Ejecutando){
        MostrarMenu(TituloModificar, OpcionesModificar, SeleccionadoModificar, Num_Opciones_Modificar_Presentacion);
        int TeclaModificar = getch();

        while(TeclaModificar == 0 || TeclaModificar == 224){
            TeclaModificar = getch();

            if(TeclaModificar == UP_ARROW){
                SeleccionadoModificar--;

                if(SeleccionadoModificar < 0){
                    SeleccionadoModificar = Num_Opciones_Modificar_Presentacion - 1;
                }
            }
            if(TeclaModificar == DOWN_ARROW){
                SeleccionadoModificar++;

                if(SeleccionadoModificar > Num_Opciones_Modificar_Presentacion - 1){
                    SeleccionadoModificar -= Num_Opciones_Modificar_Presentacion;
                }
            }
        }
        SeleccionablesModificar(TeclaModificar, SeleccionadoModificar, Ejecutando);
    }
}

////////////////////////////////////////
// SELECCIONABLES CREAR PRESENTACION //
//////////////////////////////////////

void SeleccionablesCrear(int Tecla, int Seleccionado, int *Ejecutando ){
     if(Tecla == KEY_ENTER){
        if(Seleccionado == Nueva_Presentacion_Crear){
            system("cls");


//            listarPresentaciones();

            int Validos = 0;

           Presentacion* a = RetornarTotalDinamico(&Validos);

            if(a != NULL){
                MostrarTabla(Seleccionado, a, Validos);
                free(a);
            }else{
                *Ejecutando = 0;
                printf("ERROR: No se pudo asignar la memoria");
            }

            altaPresentacion();


            *Ejecutando = 1;

        }else if(Seleccionado == Alta_Artista_Crear){
            system("cls");
            altaArtista();

            system("pause");

        }else if(Seleccionado == Alta_Escenario_Crear){
            system("cls");

            altaEscenario();

            system("pause");

        }else if(Seleccionado == Atras_Crear){
            system("cls");
            printf("No se guardan los cambios");
            *Ejecutando = 0;
        }
    }
}

//////////////////////////////
// MENU CREAR PRESENTACION //
////////////////////////////

void MenuCrear(int *Ejecutando){
  int SeleccionadoCrear = 0;

    char *OpcionesCrear[] = {
        " 1. Nueva presentacion ",
        " 2. Alta de artista ",
        " 3. Alta de escenario ",
        " 4. Cancelar "
    };

    char TituloCrear[] = "       CREAR       ";

    while(*Ejecutando){

        MostrarMenu(TituloCrear, OpcionesCrear, SeleccionadoCrear, Num_Opciones_Crear);

        int TeclaCrear = getch();

        while(TeclaCrear == 0 || TeclaCrear == 224){
            TeclaCrear = getch();

            if(TeclaCrear == UP_ARROW){
                SeleccionadoCrear --;

                if(SeleccionadoCrear < 0){
                    SeleccionadoCrear = Num_Opciones_Crear - 1;
                }
            }
            if(TeclaCrear == DOWN_ARROW){
                SeleccionadoCrear ++;

                if(SeleccionadoCrear > Num_Opciones_Crear - 1){
                    SeleccionadoCrear -= Num_Opciones_Crear;
                }
            }
        }

        SeleccionablesCrear(TeclaCrear, SeleccionadoCrear, Ejecutando);
    }
}

//////////////////////////////////////////////////
// SELECCIONABLES DE GESTION DE PRESENTACIONES //
////////////////////////////////////////////////

/** @brief Define los seleccionables de las opciones dentro del menu de gestion de Presentacions.
*/
void SeleccionablesGestionPresentaciones(int Tecla,int Seleccionado, int *Ejecutando){
    if(Tecla == KEY_ENTER){
        if(Seleccionado == CrearPresentacion_Gestion_Presentaciones){
            system("cls");
            MenuCrear(Ejecutando);
            *Ejecutando = 1;

        }else if(Seleccionado == Modificar_Gestion_Presentaciones){
            system("cls");
            MenuModificar(Ejecutando);
            *Ejecutando = 1;

        }else if(Seleccionado == Borrar_Presentacion_Gestion_Presentaciones){
            system("cls");
             MenuBorrarPresentacion(Ejecutando);
            *Ejecutando = 1;

        }else if(Seleccionado == Atras_Gestion_Presentaciones){
            system("cls");
            *Ejecutando = 0;
            printf("ERROR: Funcion no implementada.\n");
        }
    }
}

/////////////////////////////////////
// MENU GESTION DE PRESENTACIONES //
///////////////////////////////////

void MenuGestion_Presentaciones(int *Ejecutando){
    int SeleccionadoGestion_Presentaciones = 0;

    char *OpcionesGestion_Presentaciones[] = {
        " 1. Crear ",
        " 2. Modificar ",
        " 3. Borrar ",
        " 4. Atras "
    };

    char TituloGestion_Presentaciones[] = "       GESTION DE PRESENTACIONES       ";

    while(*Ejecutando){
        MostrarMenu(TituloGestion_Presentaciones, OpcionesGestion_Presentaciones, SeleccionadoGestion_Presentaciones, Num_Opciones_Gestionar_Presentacions);
        int TeclaGestion_Presentaciones = getch();

        while(TeclaGestion_Presentaciones == 0 || TeclaGestion_Presentaciones == 224){
            TeclaGestion_Presentaciones = getch();

            if(TeclaGestion_Presentaciones == UP_ARROW){
                SeleccionadoGestion_Presentaciones--;

                if(SeleccionadoGestion_Presentaciones < 0){
                    SeleccionadoGestion_Presentaciones = Num_Opciones_Gestionar_Presentacions - 1;
                }
            }
            if(TeclaGestion_Presentaciones == DOWN_ARROW){
                SeleccionadoGestion_Presentaciones++;

                if(SeleccionadoGestion_Presentaciones > Num_Opciones_Gestionar_Presentacions - 1){
                    SeleccionadoGestion_Presentaciones -= Num_Opciones_Gestionar_Presentacions ;
                }
            }
        }
        SeleccionablesGestionPresentaciones(TeclaGestion_Presentaciones, SeleccionadoGestion_Presentaciones, Ejecutando);
    }
}
