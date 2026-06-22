#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "FiltradosCatalogo.h"
#include "DependenciasLogicas.h"

void CargarNombre(char Nombre[], int Dimension)
{
    while((getchar() != '\n'));
    fgets(Nombre, Dimension, stdin);
    Nombre[strcspn(Nombre, "\n")] = 0;

    while((int)strlen(Nombre) < 16){
        while((getchar() != '\n'));
        fgets(Nombre, Dimension, stdin);
        Nombre[strcspn(Nombre, "\n")] = 0;
    }
}
