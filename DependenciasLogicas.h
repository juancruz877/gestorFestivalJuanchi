#ifndef DEPENDENCIASLOGICAS_H_INCLUDED
#define DEPENDENCIASLOGICAS_H_INCLUDED

///=================== [Logica] Define ===================///

#define ARTISTAS "atistas.dat"
#define ESCENARIOS "escenarios.dat"
#define PRESENTACIONES "presentaciones.dat"
#define HORARIOS "horarios.dat"
#define DURACIONES "duraciones.dat"

///=================== [Logica] Estructuras Del Proyecto ===================///

typedef struct stHorario{
    int horas;
    int minutos;
    int esValido;
} Horario;

typedef struct stDuracion{
    int horas;
    int minutos;
    int esValido;
} Duracion;

typedef struct stArtista{
    int id;
    char nombre[16];
    char genero[30];
} Artista;

typedef struct stEscenario{
    int id;
    char nombre[50];
} Escenario;

typedef struct stPresentacion{
    int id;
    int idArtista;
    int idEscenario;
    Horario inicio;
    Duracion duracion;
} Presentacion;

#endif // ESTRUCTURAS_H_INCLUDED
