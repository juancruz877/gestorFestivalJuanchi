#ifndef DOMINIO_H
#define DOMINIO_H

typedef struct {
    int horas;
    int minutos;
    int esValido; // Campo para el "Tipo de Dato Seguro"
} Horario;

typedef struct {
    int horas;
    int minutos;
    int esValido;
} Duracion;

typedef struct {
    int id;
    int idArtista;
    int idEscenario;
    Horario inicio;
    Duracion duracion;
} Presentacion;

// Funciones constructoras validadoras
Horario crearHorario(int h, int m);
Duracion crearDuracion(int h, int m);

#endif
