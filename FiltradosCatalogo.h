#ifndef FILTRADOSCATALOGO_H_INCLUDED
#define FILTRADOSCATALOGO_H_INCLUDED
#include "DependenciasLogicas.h"

Artista ObtenerArtistaPorId(int ID);
Escenario ObtenerEscenarioPorId(int ID);
Presentacion* RetornarTotalDinamico();
Presentacion* PresentacionesPorArtista(int idArtista, int *Validos);
Presentacion* PresentacionesPorEscenario(int idEscenario, int *Validos);

#endif // FILTRADOSCATALOGO_H_INCLUDED
