#ifndef PILA_H
#define PILA_H
#include "disco.h"

typedef struct {
    Disco* tope;
    int cantidad;
} Pila;

Pila* crear_pila();
void apilar(Pila* pila, int tamaño);
int desapilar(Pila* pila);
int ver_tope(Pila* pila);
int esta_vacia(Pila* pila);
void mostrar_pila(Pila* pila, char nombre);
void destruir_pila(Pila* pila);

#endif
