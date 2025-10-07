#ifndef DISCO_H
#define DISCO_H

typedef struct Disco {
    int tamaño;
    struct Disco* siguiente;
} Disco;

Disco* crear_disco(int tamaño);
void destruir_disco(Disco* disco);

#endif
