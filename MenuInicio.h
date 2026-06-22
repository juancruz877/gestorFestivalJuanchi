#ifndef MENUINICIO_H_INCLUDED
#define MENUINICIO_H_INCLUDED

///=================== Enums Menu Inicio ===================///

typedef enum{
    GestionarPresentacions_Inicio = 0,
    Catalogo_Inicio = 1,
    Salir_Inicio = 2,
    Num_Opciones_Inicio = 3
}OpcionesMenuInicio;

///=================== Prototipo Menu Inicio ===================///

/** @brief Muestra un Menu seleccionable con su titulo y sus respectivas opciones (dependencia de los diferentes menues
*/ void MostrarMenu(char Titulo[], char *opciones[], int Seleccionado,int Num_Opciones);

void MenuInicio();


#endif // MENUINICIO_H_INCLUDED
