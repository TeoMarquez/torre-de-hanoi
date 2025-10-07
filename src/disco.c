#include <stdlib.h>
#include "disco.h"

Disco* crear_disco(int tamaño) {
    Disco* nuevo = (Disco*)malloc(sizeof(Disco));
    if (nuevo) {
        nuevo->tamaño = tamaño;
        nuevo->siguiente = NULL;
    }
    return nuevo;
}

void destruir_disco(Disco* disco) {
    free(disco);
}
