#include <stdio.h>
#include <stdlib.h>
#include "pila.h"

Pila* crear_pila() {
    Pila* pila = (Pila*)malloc(sizeof(Pila));
    pila->tope = NULL;
    pila->cantidad = 0;
    return pila;
}

void apilar(Pila* pila, int tamaño) {
    Disco* nuevo = crear_disco(tamaño);
    nuevo->siguiente = pila->tope;
    pila->tope = nuevo;
    pila->cantidad++;
}

int desapilar(Pila* pila) {
    if (esta_vacia(pila)) return -1;
    Disco* temp = pila->tope;
    int valor = temp->tamaño;
    pila->tope = temp->siguiente;
    destruir_disco(temp);
    pila->cantidad--;
    return valor;
}

int ver_tope(Pila* pila) {
    return (esta_vacia(pila)) ? -1 : pila->tope->tamaño;
}

int esta_vacia(Pila* pila) {
    return pila->tope == NULL;
}

void mostrar_desde_base(Disco* disco) {
    if (!disco) return;
    mostrar_desde_base(disco->siguiente);
    printf("[%d] ", disco->tamaño);
}

void mostrar_pila(Pila* pila, char nombre) {
    printf("\nTorre %c: ", nombre);
    mostrar_desde_base(pila->tope);
    printf("\n");
}

void destruir_pila(Pila* pila) {
    while (!esta_vacia(pila)) desapilar(pila);
    free(pila);
}
