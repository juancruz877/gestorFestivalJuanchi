#include <stdio.h>
#include <stdlib.h>
#include "string.h"

#include "DependenciasLogicas.h"
#include "DependenciasImpresion.h"
#include "FiltradosCatalogo.h"
#include "Utiles.h"
///=================== [Impresion] Dependecias Menu ===================///
void MostrarTabla(int Seleccionado, Presentacion Total[], int validos){
    char *ContenidoTabla[] = {
        " Presentacion ",
        " Artista ",
        " Escenario ",
        " Horario ",
        " Duracion "
    };



    printf("\n+----------------------------------------------------------------------------------------------------------------------+");
    printf("| %-20s || %-20s || %-20s || %-20s || %-20s |", ContenidoTabla[0], ContenidoTabla[1], ContenidoTabla[2], ContenidoTabla[3], ContenidoTabla[4]);
    printf("\n+----------------------------------------------------------------------------------------------------------------------+\n");
    for(int i = 0 ; i < validos ; i++){
            Artista a = ObtenerArtistaPorId(Total[i].idArtista);
            Escenario e = ObtenerEscenarioPorId(Total[i].idEscenario);

            printf("| %-20i |", Total[i].id);
            printf("| %-20s |",a.nombre);
            printf("| %-20s |", e.nombre);
            printf("| %9i:%-10i |", Total[i].inicio.horas, Total[i].inicio.minutos);
            printf("| %9i:%-10i |\n", Total[i].duracion.horas,  Total[i].duracion.minutos);

            printf("+----------------------------------------------------------------------------------------------------------------------+\n");

    }

}

void MostrarMenu(char Titulo[], char *opciones[], int Seleccionado,int Num_Opciones){
    system("cls");

            int AnchoTitulo = strlen(Titulo);
            printf("+%.*s+\n",AnchoTitulo,"===============================================");
            printf("|%.*s|\n",AnchoTitulo, "                                       ");

            int AnchoMarco = printf("|%s|\n",Titulo);
            printf("|%.*s|\n",AnchoTitulo, "                                       ");
            printf("+%.*s+\n\n",AnchoTitulo,"===============================================");


    for(int i = 0 ; i < Num_Opciones ; i++){
        if(Seleccionado == i){

            if(Seleccionado  >= 0)printf("+=======================================================================================================================\n");

            int ancho = strlen(opciones[i]);
            AnchoMarco -= ancho;
            printf("|  +%.*s+  \n",ancho,"-------------------------------------------");
            printf("| >|%s|<\n", opciones[i]);
            printf("|  +%.*s+  \n",ancho,"-------------------------------------------");

            if(Seleccionado < Num_Opciones )printf("+=======================================================================================================================\n");

        }else{
                if(Seleccionado > i )printf("+=======================================================================================================================\n");
                printf("|%s\n", opciones[i]);
                if(Seleccionado < i)printf("+=======================================================================================================================\n");
        }
    }
}
