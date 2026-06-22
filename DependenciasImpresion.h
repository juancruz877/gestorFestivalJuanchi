#ifndef DEPENDENCIASIMPRESION_H_INCLUDED
#define DEPENDENCIASIMPRESION_H_INCLUDED
#include "DependenciasLogicas.h"
///=================== [Impresion] Dependencias ===================///

#define UP_ARROW 72
#define DOWN_ARROW 80
#define KEY_ENTER 13

//******************
//** MOSTRAR MENU **
//******************

void MostrarTabla(int Seleccionado, Presentacion Total[], int validos);
void MostrarMenu(char Titulo[], char *opciones[], int Seleccionado,int Num_Opciones);

#endif // CONSTANTES_H_INCLUDED
