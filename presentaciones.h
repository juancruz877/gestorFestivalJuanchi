#ifndef PRESENTACIONES_H_INCLUDED
#define PRESENTACIONES_H_INCLUDED

#include "DependenciasLogicas.h"

/// CREACION Y VALIDACION

Horario crearHorario(int horas, int minutos);
Duracion crearDuracion(int horas, int minutos);

/// UTILIDADES

int ValidarIDEscenario(int IdEscenario);
int CargarIdEscenario();

int ValidarIDArtista(int IdArtista);
int CargarIdArtista();

int generarIdPresentacion();

int horarioAMinutos(Horario h);
int finPresentacion(Presentacion p);

int haySolapamiento(Presentacion a, Presentacion b);

int presentacionValida(Presentacion nueva);

/// CRUD

Presentacion cargarPresentacion();

void altaPresentacion();

void listarPresentaciones();

void modificarPresentacion(int id);

void bajaPresentacion(int id);

#endif // PRESENTACIONES_H_INCLUDED
