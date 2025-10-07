#include <stdio.h>
#include "interfaz.h"

void mostrar_estado(Pila* A, Pila* B, Pila* C) {
    mostrar_pila(A, 'A');
    mostrar_pila(B, 'B');
    mostrar_pila(C, 'C');
}

int menu_dificultad() {
    int opcion;
    printf("\n=== Torre de Hanoi ===\n");
    printf("1. Facil (3 discos)\n");
    printf("2. Medio (4 discos)\n");
    printf("3. Dificil (5 discos)\n");
    printf("Seleccione: ");
    scanf("%d", &opcion);
    return (opcion == 1) ? 3 : (opcion == 2) ? 4 : 5;
}

void mensaje_error() {
    printf("Movimiento invalido. Intente de nuevo.\n");
}