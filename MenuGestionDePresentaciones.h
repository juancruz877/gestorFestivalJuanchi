#ifndef MENUGESTIONDEPRESENTACIONES_H_INCLUDED
#define MENUGESTIONDEPRESENTACIONES_H_INCLUDED

///=================== Enums Gestion De Presentacion ===================///

typedef enum{
    Nom_Presentacion_Borrar_Presentacion = 0,
    Nom_Artista_Borrar_Presentacion = 1,
    Nom_Escenario_Borrar_Presentacion = 2,
    Guardar_Y_Salir_Borrar_Presentacion = 3,
    Guardar_Borrar_Presentacion = 4,
    Atras_Borrar_Presentacion = 5,
    Num_Opciones_Borrar_Presentacion = 6,
}OpcionesBorrarPresentacion;

typedef enum{
    Nom_Presentacion_Modificar_Presentacion = 0,
    Nom_Artista_Modificar_Presentacion = 1,
    Nom_Escenario_Modificar_Presentacion = 2,
    Atras_Modificar_Presentacion = 3,
    Num_Opciones_Modificar_Presentacion = 4,
}OpcionesModificar;

typedef enum{
    Nom_Presentacion_Nueva_Presentacion = 0,
    Nom_Artista_Nueva_Presentacion = 1,
    Nom_Escenario_Nueva_Presentacion = 2,
    Horario_Nueva_Presentacion = 3,
    Duracion_Nueva_Presentacion = 4,
    Guardar_Y_Salir_Nueva_Presentacion = 5,
    Guardar_Nueva_Presentacion = 6,
    Atras_Nueva_Presentacion = 7,
    Num_Opciones_Nueva_Presentacion = 8,
}OpcionesNuevaPresentacion;

typedef enum{
    Nueva_Presentacion_Crear = 0,
    Alta_Artista_Crear = 1,
    Alta_Escenario_Crear = 2,
    Atras_Crear = 3,
    Num_Opciones_Crear = 4,
}OpcionesCrear;

typedef enum{
    CrearPresentacion_Gestion_Presentaciones = 0,
    Modificar_Gestion_Presentaciones = 1,
    Borrar_Presentacion_Gestion_Presentaciones = 2,
    Atras_Gestion_Presentaciones = 3,
    Num_Opciones_Gestionar_Presentacions = 4
}OpcionesMenuGestionarPresentacion;

///=================== Prototipos Gestion De Presentacion ===================///

void SeleccionablesBorrarPresentacion(int Tecla, int Seleccionado, int *Ejecutando );
void MenuBorrarPresentacion(int *Ejecutando );

void SeleccionablesModificar(int Tecla, int Seleccionado, int *Ejecutando );
void MenuModificar(int *Ejecutando );

void SeleccionablesNuevaPresentacion(int Tecla, int Seleccionado, int *Ejecutando );
void MenuNuevaPresentacion(int *Ejecutando );

void SeleccionablesCrearPresentacion(int Tecla, int Seleccionado, int *Ejecutando );
void MenuCrearPresentacion(int *Ejecutando);

void SeleccionablesGestionPresentaciones(int Tecla,int Seleccionado, int *Ejecutando);
void MenuGestion_Presentaciones(int *Ejecutando);

#endif // MENUGESTIONDEPRESENTACIONES_H_INCLUDED
