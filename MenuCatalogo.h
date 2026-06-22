#ifndef MENUCATALOGO_H_INCLUDED
#define MENUCATALOGO_H_INCLUDED
#include "DependenciasLogicas.h"
///=================== Enums Catalogo ===================///

typedef enum{
    Total_De_Presentaciones_Catalogo = 0,
    Filtrar_Por_Artista_Catalogo = 1,
    Filtrar_Por_Escenario_Catalogo = 2,
    Atras_Catalogo = 3,
    Num_Opciones_Catalogo = 4,
}OpcionesCatalogo;

///=================== Prototipos Catalogo ===================///

void SeleccionablesCatalogo(int Tecla, int Seleccionado, int *Ejecutando);
void MenuCatalogos(int *Ejecutando);

#endif // MENUCATALOGO_H_INCLUDED
