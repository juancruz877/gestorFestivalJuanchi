#include <stdio.h>
#include <stdlib.h>

#include "FiltradosCatalogo.h"
#include "presentaciones.h"
#include "Utiles.h"
Horario crearHorario(int horas, int minutos)
{
    Horario h;

    h.horas = horas;
    h.minutos = minutos;

    h.esValido =
        (horas >= 0 &&
         horas < 24 &&
         minutos >= 0 &&
         minutos < 60);

    return h;
}

Duracion crearDuracion(int horas, int minutos)
{
    Duracion d;

    d.horas = horas;
    d.minutos = minutos;

    d.esValido =
        (horas >= 0 &&
         minutos >= 0 &&
         minutos < 60);

    return d;
}

int generarIdPresentacion()
{
    FILE *archi = fopen(PRESENTACIONES, "rb");
    Presentacion a;
    int ultimoId = 0;

    if(archi == NULL)
    {
        return 1;
    }

    while(fread(&a, sizeof(Presentacion), 1, archi) == 1)
    {
        if(a.id > ultimoId)
        {
            ultimoId = a.id;
        }
    }

    fclose(archi);
    return ultimoId + 1;
}

int horarioAMinutos(Horario h)
{
    return h.horas * 60 + h.minutos;
}

int finPresentacion(Presentacion p)
{
    return horarioAMinutos(p.inicio)
           + p.duracion.horas * 60
           + p.duracion.minutos;
}

int haySolapamiento(Presentacion a,
                    Presentacion b)
{
    int inicioA = horarioAMinutos(a.inicio);
    int finA = finPresentacion(a);

    int inicioB = horarioAMinutos(b.inicio);
    int finB = finPresentacion(b);

    return (inicioA < finB &&
            inicioB < finA);
}

int presentacionValida(Presentacion nueva)
{
    FILE *archi = fopen(PRESENTACIONES, "rb");

    Presentacion existente;

    int valida = 1;

    if(archi)
    {
        while(fread(&existente,
                    sizeof(Presentacion),
                    1,
                    archi)
              && valida)
        {
            if(existente.idEscenario ==
               nueva.idEscenario)
            {
                if(haySolapamiento(existente,
                                   nueva))
                {
                    printf("\nERROR: El escenario ya tiene una presentacion en ese horario.\n");
                    valida = 0;
                }
            }

            if(existente.idArtista ==
               nueva.idArtista)
            {
                if(haySolapamiento(existente,
                                   nueva))
                {
                    printf("\nERROR: El artista ya tiene una presentacion en ese horario.\n");
                    valida = 0;
                }
            }
        }

        fclose(archi);
    }

    return valida;
}

int CargarIdEscenario(){
    int id = ObtenerEnteroPositivo();

    while(ValidarIDEscenario(id) == 0){
        printf("Cargar un id existente: \n");
        id = ObtenerEnteroPositivo();
    }
    return id;
}

//retorna 0 si salio mal y retorna 1 si salio bien.
int ValidarIDEscenario(int IdEscenario){
    FILE* Archi = fopen(ESCENARIOS, "rb");
    Escenario a;
    int Flag = 0;

    int Cantidad = CantRegistros(Archi,sizeof(Escenario));

    if(Cantidad > 0){

        if(Archi != NULL){

            while(fread(&a,sizeof(Escenario), 1, Archi) == 1){
                if(a.id == IdEscenario){
                    Flag++;
                }
            }
            fclose(Archi);

        }else{
            printf("ERROR: no se pudo abrir el archivo");

        }
    }else{
        printf("ERROR: El archivo de Artistas esta vacio.");

    }

    if(Flag != 1){
        //el id no existe.
        return 0;
    }
    return 1;
}

int CargarIdArtista(){
    int id = ObtenerEnteroPositivo();

    while(ValidarIDArtista(id) == 0){
        printf("Cargar un id existente: \n");
        id = ObtenerEnteroPositivo();
    }
    return id;
}

//retorna 0 si salio mal y retorna 1 si salio bien.
int ValidarIDArtista(int IdArtista){
    FILE* Archi = fopen(ARTISTAS, "rb");
    Artista a;
    int Flag = 0;

    int Cantidad = CantRegistros(Archi,sizeof(Artista));

    if(Cantidad > 0){

        if(Archi != NULL){

            while(fread(&a,sizeof(Artista), 1, Archi) == 1){
                if(a.id == IdArtista){
                    Flag++;
                }
            }
            fclose(Archi);

        }else{
            printf("ERROR: no se pudo abrir el archivo");

        }
    }else{
        printf("ERROR: El archivo de Artistas esta vacio.");

    }

    if(Flag != 1){
        //el id no existe.
        return 0;
    }
    return 1;
}

Presentacion cargarPresentacion(){
    Presentacion p;

    int horas;
    int minutos;

    p.id = generarIdPresentacion();

    printf("ID del artista: ");
    p.idArtista = CargarIdArtista();

    printf("ID del escenario: ");
    p.idEscenario = CargarIdEscenario();

    printf("Hora inicio: ");
    scanf("%d", &horas);

    printf("Minutos inicio: ");
    scanf("%d", &minutos);

    p.inicio = crearHorario(horas,
                            minutos);

    printf("Horas de duracion: ");
    scanf("%d", &horas);

    printf("Minutos de duracion: ");
    scanf("%d", &minutos);

    p.duracion = crearDuracion(horas,
                               minutos);

    return p;
}

void altaPresentacion()
{
    FILE *archi =
        fopen(PRESENTACIONES,
              "ab");

    if(archi)
    {
        Presentacion nueva =
            cargarPresentacion();

        if(!nueva.inicio.esValido)
        {
            printf("\nHorario invalido.\n");
        }
        else if(!nueva.duracion.esValido)
        {
            printf("\nDuracion invalida.\n");
        }
        else if(presentacionValida(nueva))
        {
            fwrite(&nueva,
                   sizeof(Presentacion),
                   1,
                   archi);

            printf("\nPresentacion guardada correctamente.\n");
        }

        fclose(archi);
    }
    else
    {
        printf("\nError al abrir el archivo.\n");
    }
}

void listarPresentaciones()
{
    FILE *archi =
        fopen(PRESENTACIONES,
              "rb");

    Presentacion Total;

    char *ContenidoTabla[] = {
        " Presentacion ",
        " Artista ",
        " Escenario ",
        " Horario ",
        " Duracion "
    };

    if(archi != NULL)
    {

    printf("\n+----------------------------------------------------------------------------------------------------------------------+");
    printf("| %-20s || %-20s || %-20s || %-20s || %-20s |", ContenidoTabla[0], ContenidoTabla[1], ContenidoTabla[2], ContenidoTabla[3], ContenidoTabla[4]);
    printf("\n+----------------------------------------------------------------------------------------------------------------------+\n");
    while(fread(&Total,sizeof(Presentacion), 1, archi)==1){
            Artista a = ObtenerArtistaPorId(Total.idArtista);
            Escenario e = ObtenerEscenarioPorId(Total.idEscenario);
            printf("| %-20i |", Total.id);
            printf("| %-20s |", a.nombre);
            printf("| %-20s |", e.nombre);
            printf("| %9i:%-10i |", Total.inicio.horas, Total.inicio.minutos);
            printf("| %9i:%-10i |\n", Total.duracion.horas,  Total.duracion.minutos);
            LimpBufer();
            printf("+----------------------------------------------------------------------------------------------------------------------+\n");

    }
        fclose(archi);

    }else{
        printf("\nNo existen presentaciones cargadas.\n");

    }
}

void modificarPresentacion(int id)
{
    FILE *archi =
        fopen(PRESENTACIONES,
              "r+b");

    Presentacion p;

    int encontrado = 0;

    if(archi)
    {
        while(fread(&p,
                    sizeof(Presentacion),
                    1,
                    archi)
              && !encontrado)
        {
            if(p.id == id)
            {
                encontrado = 1;

                printf("\nMODIFICAR PRESENTACION %d\n",
                       id);

                printf("Nuevo ID artista: ");
                scanf("%d",
                      &p.idArtista);

                printf("Nuevo ID escenario: ");
                scanf("%d",
                      &p.idEscenario);

                int horas;
                int minutos;

                printf("Hora inicio: ");
                scanf("%d",
                      &horas);

                printf("Minutos inicio: ");
                scanf("%d",
                      &minutos);

                p.inicio =
                    crearHorario(horas,
                                 minutos);

                printf("Horas duracion: ");
                scanf("%d",
                      &horas);

                printf("Minutos duracion: ");
                scanf("%d",
                      &minutos);

                p.duracion =
                    crearDuracion(horas,
                                  minutos);

                fseek(archi,
                      -sizeof(Presentacion),
                      SEEK_CUR);

                fwrite(&p,
                       sizeof(Presentacion),
                       1,
                       archi);

                printf("\nPresentacion modificada.\n");
            }
        }

        fclose(archi);
    }
}

void bajaPresentacion(int id)
{
    FILE *archi =
        fopen(PRESENTACIONES,
              "rb");

    FILE *temp =
        fopen("temp.dat",
              "wb");

    Presentacion p;

    if(archi && temp)
    {
        while(fread(&p,
                    sizeof(Presentacion),
                    1,
                    archi))
        {
            if(p.id != id)
            {
                fwrite(&p,
                       sizeof(Presentacion),
                       1,
                       temp);
            }
        }

        fclose(archi);
        fclose(temp);

        remove(PRESENTACIONES);

        rename("temp.dat",
               PRESENTACIONES);

        printf("\nPresentacion eliminada.\n");
    }
}

