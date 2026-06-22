#ifndef ARTISTA_H_INCLUDED
#define ARTISTA_H_INCLUDED
#include "DependenciasLogicas.h"
///=================== [Logica] Prototipo Artista ===================///

// ===================== ESTRUCTURA =====================
/*typedef struct stArtista
{
    int id;
    char nombre[50];
    char genero[30];
} Artista;
*/
// ===================== PROTOTIPOS =====================

/** @brief Genera ID automático (si lo usás en otros archivos)
*/ int generarId();

/** @brief Carga un artista (pide datos por teclado)
*/ Artista cargarArtista(int id);

/** @brief  Muestra un artista por pantalla
*/ void mostrarArtista(Artista a);

/** @brief  Da de alta un artista (guardar en archivo)
*/ void altaArtista();

/** @brief  Lista todos los artistas
*/ void listarArtistas();

/** @brief  Modifica un artista por ID
*/ void modificarArtista(int idBuscado);

/** @brief  Da de baja un artista por ID
*/ void bajaArtista(int idBuscado);

void ordenarArtistasInsercionRecursivo(Artista arr[], int n);
void insertarRecursivo(Artista arr[], int n, Artista ultimo);

#endif

