#include <stdio.h>
#include <stdlib.h>
#include "Utiles.h"


int CantRegistros(FILE* Archi, size_t TipoDeDato){

    if(Archi == NULL){
        return 0;
    }

    //guardamos la ultima poscion del pintero.
    long PosicionActual = ftell(Archi);

    fseek(Archi,0,SEEK_END);
    long Tamanio = ftell(Archi);

    fseek(Archi, PosicionActual ,SEEK_SET);

    return (int)(Tamanio / TipoDeDato);
}

/** @brief Limpiamos el bufer de entrada.
*/
void LimpBufer(void){
    int c;
    while(( c = getchar() != '\n' && c != EOF));
}

/** @brief Obtenemos un entero positivo de parte del usuario.
*/
int ObtenerEnteroPositivo(){
        int num;
        int o = scanf("%d", &num);
        LimpBufer();
    while(num <= 0 || o == 0){
            printf("WARNING: Debe ingresar numeros positivos. \n");
            printf("ERROR: Ingresar un valor valido. \n");
            o = scanf("%d", &num);
            LimpBufer();
    }

    return num;
}
