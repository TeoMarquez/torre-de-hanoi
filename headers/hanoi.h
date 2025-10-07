#ifndef HANOI_H
#define HANOI_H
#include "pila.h"

void inicializar_torres(Pila* A, Pila* B, Pila* C, int discos);
int mover_disco(Pila* origen, Pila* destino);
int juego_terminado(Pila* destino, int discos);

#endif
