#ifndef MENUINTERACTIVO_H_INCLUDED
#define MENUINTERACTIVO_H_INCLUDED

#include "stdlib.h"
#include "string.h"
#include "conio.h"

#include "AdministracionDeEventos.h"
#include "Estructuras.h"

#define UP_ARROW 72
#define DOWN_ARROW 80
#define KEY_ENTER 13

typedef enum{
    Nom_Presentacion_Crear_Evento = 0,
    Nom_Artista_Crear_Evento = 1,
    Nom_Escenario_Crear_Evento = 2,
    Guardar_Y_Salir_Crear_Evento = 3,
    Guardar_Crear_Evento = 4,
    Atras_Crear_Evento = 5,
    Num_Opciones_Crear_Evento = 6,
}OpcionesCrearEvento;

typedef enum{
    Presentacion_Catalogo = 0,
    Artista_Catalogo = 1,
    Escenario_Catalogo = 2,
    Atras_Catalogo = 3,
    Num_Opciones_Catalogo = 4,
}OpcionesCatalogo;

typedef enum{
    CrearEvento_GestionEventos = 0,
    ModificarEvento_GestionEventos = 1,
    Borrar_Evento_GestionEventos = 2,
    Atras_GestionEventos = 3,
    Num_Opciones_Gestionar_Eventos = 4
}OpcionesMenuGestionarEvento;

typedef enum{
    GestionarEventos_Inicio = 0,
    Catalogo_Inicio = 1,
    Salir_Inicio = 2,
    Num_Opciones_Inicio = 3
}OpcionesMenuInicio;


//******************
//** MOSTRAR MENU **
//******************
void MostrarMenu(char Titulo[], char *opciones[], int Seleccionado,int Num_Opciones){
    system("cls");

            int AnchoTitulo = strlen(Titulo);
            printf("+%.*s+\n",AnchoTitulo,"======================================");
            printf("|%.*s|\n",AnchoTitulo, "                                     ");

            int AnchoMarco = printf("|%s|\n",Titulo);
            printf("|%.*s|\n",AnchoTitulo, "                                       ");
            printf("+%.*s+\n\n",AnchoTitulo,"======================================");


    for(int i = 0 ; i < Num_Opciones ; i++){
        if(Seleccionado == i){

            if(Seleccionado  >= 0)printf("+=======================================================================================================================\n");

            int ancho = strlen(opciones[i]);
            AnchoMarco -= ancho;
            printf("|  +%.*s+  \n",ancho,"---------------------------");
            printf("| >|%s|< \n", opciones[i]);
            printf("|  +%.*s+  \n",ancho,"---------------------------");

            if(Seleccionado < Num_Opciones )printf("+=======================================================================================================================\n");

        }else{
                if(Seleccionado > i )printf("+=======================================================================================================================\n");
                printf("|%s\n", opciones[i]);
                if(Seleccionado < i)printf("+=======================================================================================================================\n");
        }
    }
}

//****************************
//** MOSTRAR TABLA CATALOGO **
//****************************
void MostrarTablaCatalogo(char Titulo[], char *opciones[], int Seleccionado,int Num_Opciones){
    system("cls");

    Presentacion p;
    char *presentacion[] = {
        "lola",
        "kosquin",
        "san pedro",
        "cumbioncho",
        "altoreci"
    };

    char *artista[] = {
        "paco amoroso",
        "limp bizquit",
        "system",
        "korn",
        "perud"
    };

    char *escenario[] = {
        "teatro colon",
        "parque san martin",
        "escenario piola",
        "peru",
        "a[sifjfgna"
    };

    char *horario[] = {
        "14:23",
        "15:40",
        "17:30",
        "18:00",
        "19:00"
    };

    char *duracion[] = {
        "14:23 a 15:39",
        "15:40 a 17:30",
        "18:00 a 19:00",
        "19:00 a 20:00",
        "20:00 a 22:00"
    };
    int NumOpciones = 6;
    int caracteristicas = 6;

    char *ContenidoTabla[] = {
        " Presentacion ",
        " Artista ",
        " Escenario ",
        " Horario ",
        " Duracion ",
        " Precio "
    };


            int AnchoTitulo = strlen(Titulo);
            printf("+%.*s+\n",AnchoTitulo,"======================================");
            printf("|%.*s|\n",AnchoTitulo, "                                     ");

            int AnchoMarco = printf("|%s|\n",Titulo);

            printf("|%.*s|\n",AnchoTitulo, "                                       ");
            printf("+%.*s+\n\n",AnchoTitulo,"======================================");


    for(int i = 0 ; i < Num_Opciones ; i++){
        if(Seleccionado == i){

            if(Seleccionado  >= 0)printf("+=======================================================================================================================\n");

            int ancho = strlen(opciones[i]);
            AnchoMarco -= ancho;
            printf("|  +%.*s+  \n",ancho,"---------------------------");
            printf("| >|%s|< \n", opciones[i]);
            printf("|  +%.*s+  \n",ancho,"---------------------------");

            if(Seleccionado < Num_Opciones )printf("+=======================================================================================================================\n");

        }else{
                if(Seleccionado > i )printf("+=======================================================================================================================\n");
                printf("|%s\n", opciones[i]);
                if(Seleccionado < i)printf("+=======================================================================================================================\n");
        }

    }
            printf("------------------------------------------------------------------------------------------------------------------------\n");
            for(int i = 0 ; i < caracteristicas ; i++){
            printf("| %-16s |", ContenidoTabla[i] );
//            for(int j = 0 ; j < caracteristicas ; j++ ){
//                    if(seleccionado == i){

            if(Seleccionado  >= 0)printf("+=======================================================================================================================\n");

                int ancho = strlen(opciones[i]);
                AnchoMarco -= ancho;
                printf("|  +%.*s+  \n",ancho,"---------------------------");
                printf("| >|%s|< \n", opciones[i]);
                printf("|  +%.*s+  \n",ancho,"---------------------------");

            if(Seleccionado < Num_Opciones )printf("+=======================================================================================================================\n");

                    }


            printf("\n------------------------------------------------------------------------------------------------------------------------\n");


}


//-----------------------------------------------------------------------------------------------------------------------------------------------------

///////////////////////////////
// SELECCIONABLES CATALOGOS //
/////////////////////////////

void SeleccionablesCatalogo(int Tecla, int Seleccionado, int *Ejecutando){
    if(Tecla == KEY_ENTER){
        if(Seleccionado == Presentacion_Catalogo){
            system("cls");
            printf("ERROR: Funcion no imiplementada\n");
            system("pause");

        }else if(Seleccionado == Artista_Catalogo){
            system("cls");
            printf("ERROR: Funcion no imiplementada\n");
            system("pause");

        }else if(Seleccionado == Escenario_Catalogo){
            system("cls");
            printf("ERROR: Funcion no imiplementada\n");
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
        " 1. Presentacion ",
        " 2. Artistas ",
        " 3. Escenarios ",
        " 4. Atras "
    };

    char TituloCatalogo[] = "       NUESTROS FESTIVALES       ";

    while(*Ejecutando){
        MostrarTablaCatalogo(TituloCatalogo,OpcionesCatalogo,SeleccionadoCatalogo,Num_Opciones_Catalogo);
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

//-----------------------------------------------------------------------------------------------------------------------------------------------------

//////////////////////////////////
// SELECCIONABLES CREAR EVENTO //
////////////////////////////////

void SeleccionablesCrearEvento(int Tecla, int Seleccionado, int *Ejecutando ){
     if(Tecla == KEY_ENTER){
        if(Seleccionado == Nom_Presentacion_Crear_Evento){
            system("cls");
            printf("ERROR: Funcion no implementada.\n");
            system("pause");

        }else if(Seleccionado == Nom_Artista_Crear_Evento){
            system("cls");
            printf("ERROR: Funcion no impelementada.\n");
            system("pause");

        }else if(Seleccionado == Nom_Escenario_Crear_Evento){
            system("cls");
            printf("ERROR: Funcion no impelementada.\n");
            system("pause");

        }else if(Seleccionado == Guardar_Y_Salir_Crear_Evento){
            system("cls");
            printf("ERROR: Funcion no implementada.\n");
            printf("Se guardan los cambios y va hacia atras en el menu");
            *Ejecutando = 0;

        }else if(Seleccionado == Atras_Crear_Evento){
            system("cls");
            printf("No se guardan los cambios");
            *Ejecutando = 0;
        }
    }
}

////////////////////////
// MENU CREAR EVENTO //
//////////////////////

void MenuCrearEvento(int *Ejecutando){
  int SeleccionadoCrearEvento = 0;

    char *OpcionesCrearEvento[] = {
        " 1. Nueva presentacion ",
        " 2. Agregar artista ",
        " 3. Agregar escenario ",
        " 4. Guardar y Salir ",
        " 5. Guardar y continuar ",
        " 5. Cancelar "
    };

    char TituloCrearEvento[] = "       CREAR UN NUEVO EVENTO       ";

    while(*Ejecutando){
        MostrarMenu(TituloCrearEvento, OpcionesCrearEvento, SeleccionadoCrearEvento, Num_Opciones_Crear_Evento);
        int TeclaCrearEvento = getch();

        while(TeclaCrearEvento == 0 || TeclaCrearEvento == 224){
            TeclaCrearEvento = getch();

            if(TeclaCrearEvento == UP_ARROW){
                SeleccionadoCrearEvento--;

                if(SeleccionadoCrearEvento < 0){
                    SeleccionadoCrearEvento = Num_Opciones_Crear_Evento - 1;
                }
            }
            if(TeclaCrearEvento == DOWN_ARROW){
                SeleccionadoCrearEvento++;

                if(SeleccionadoCrearEvento > Num_Opciones_Crear_Evento - 1){
                    SeleccionadoCrearEvento -= Num_Opciones_Crear_Evento;
                }
            }
        }
        SeleccionablesCrearEvento(TeclaCrearEvento, SeleccionadoCrearEvento, Ejecutando);
    }
}

///////////////////////////////////////////
// SELECCIONABLES DE GESTION DE EVENTOS //
/////////////////////////////////////////

void SeleccionablesGestionEventos(int Tecla,int Seleccionado, int *Ejecutando){
    if(Tecla == KEY_ENTER){
        if(Seleccionado == CrearEvento_GestionEventos){
            system("cls");
            MenuCrearEvento(Ejecutando);
            *Ejecutando = 1;

        }else if(Seleccionado == ModificarEvento_GestionEventos){
            system("cls");
            printf("ERROR: Funcion no impelementada.\n");
            system("pause");

        }else if(Seleccionado == Borrar_Evento_GestionEventos){
            system("cls");
            printf("ERROR: Funcion no implementada.\n");
            system("pause");

        }else if(Seleccionado == Atras_GestionEventos){
            system("cls");
            *Ejecutando = 0;
            printf("ERROR: 'Atras_GestionEventos' Funcion no implementada.\n");
        }
    }
}

///////////////////////////////
// MENU GESTION DE EVENTOS ///
/////////////////////////////

void MenuGestionEventos(int *Ejecutando){
    int SeleccionadoGestionEventos = 0;

    char *OpcionesGestionEventos[] = {
        " 1. Crear ",
        " 2. Modificar ",
        " 3. Borrar ",
        " 4. Atras "
    };

    char TituloGestionEventos[] = "       GESTION DE EVENTOS       ";

    while(*Ejecutando){
        MostrarMenu(TituloGestionEventos, OpcionesGestionEventos, SeleccionadoGestionEventos, Num_Opciones_Gestionar_Eventos);
        int TeclaGestionEventos = getch();

        while(TeclaGestionEventos == 0 || TeclaGestionEventos == 224){
            TeclaGestionEventos = getch();

            if(TeclaGestionEventos == UP_ARROW){
                SeleccionadoGestionEventos--;

                if(SeleccionadoGestionEventos < 0){
                    SeleccionadoGestionEventos = Num_Opciones_Gestionar_Eventos - 1;
                }
            }
            if(TeclaGestionEventos == DOWN_ARROW){
                SeleccionadoGestionEventos++;

                if(SeleccionadoGestionEventos > Num_Opciones_Gestionar_Eventos - 1){
                    SeleccionadoGestionEventos -= Num_Opciones_Gestionar_Eventos ;
                }
            }
        }
        SeleccionablesGestionEventos(TeclaGestionEventos, SeleccionadoGestionEventos, Ejecutando);
    }
}

//-----------------------------------------------------------------------------------------------------------------------------------------------------
///////////////////////////////
// SELECCIONABLES DE INICIO //
/////////////////////////////

void SeleccionablesDeInicio(int Tecla, int Seleccionado,int *Ejecutando){
    if(Tecla == KEY_ENTER){
        if(Seleccionado == GestionarEventos_Inicio){
            system("cls");

            MenuGestionEventos(Ejecutando);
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



#endif // MENUINTERACTIVO_H_INCLUDED
