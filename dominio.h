#include "dominio.h"

Horario crearHorario(int h, int m) {
    Horario h_aux;
    if (h >= 0 && h < 24 && m >= 0 && m < 60) {
        h_aux.horas = h;
        h_aux.minutos = m;
        h_aux.esValido = 1;
    } else {
        h_aux.esValido = 0;
    }
    return h_aux;
}

Duracion crearDuracion(int h, int m) {
    Duracion d_aux;
    // Ejemplo: una presentación no puede durar más de 6 horas
    if (h >= 0 && h <= 6 && m >= 0 && m < 60) {
        d_aux.horas = h;
        d_aux.minutos = m;
        d_aux.esValido = 1;
    } else {
        d_aux.esValido = 0;
    }
    return d_aux;
}
