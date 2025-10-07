#include <stdlib.h>
#include <time.h>
#include "hanoi.h"

void inicializar_torres(Pila* A, Pila* B, Pila* C, int discos) {
    srand(time(NULL));

    // torre A comienza ordenada
    for (int i = discos; i >= 1; i--) {
        apilar(A, i);
    }

    // hacer algunos movimientos aleatorios válidos para mezclar
    for (int m = 0; m < discos * 3; m++) {
        int origen_idx = rand() % 3;
        int destino_idx = rand() % 3;
        if (origen_idx == destino_idx) continue;

        Pila* origen;
        Pila* destino;

        if (origen_idx == 0) origen = A;
        else if (origen_idx == 1) origen = B;
        else origen = C;

        if (destino_idx == 0) destino = A;
        else if (destino_idx == 1) destino = B;
        else destino = C;

        mover_disco(origen, destino);
    }
}

int mover_disco(Pila* origen, Pila* destino) {
    if (esta_vacia(origen)) return 0;
    int disco = ver_tope(origen);
    if (!esta_vacia(destino) && ver_tope(destino) < disco) return 0;
    desapilar(origen);
    apilar(destino, disco);
    return 1;
}

int juego_terminado(Pila* destino, int discos) {
    return destino->cantidad == discos;
}
