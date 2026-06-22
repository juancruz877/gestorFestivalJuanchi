#ifndef ESCENARIO_H_INCLUDED
#define ESCENARIO_H_INCLUDED

#include "DependenciasLogicas.h"

int generarIdEscenario();

Escenario cargarEscenario();

void altaEscenario();

void listarEscenarios();

void modificarEscenario(int id);

void bajaEscenario(int id);

int existeEscenario(int id);

#endif
