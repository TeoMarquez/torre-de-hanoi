#include <stdio.h>
#include <time.h>
#include "hanoi.h"
#include "interfaz.h"

int main() {

    Pila *A = crear_pila(), *B = crear_pila(), *C = crear_pila();
    
    int discos = menu_dificultad();
    inicializar_torres(A, B, C, discos);

    int movimientos = 0;
    time_t inicio = time(NULL);

    while (!juego_terminado(C, discos)) {
        mostrar_estado(A, B, C);
        printf("\nMovimientos: %d\n", movimientos);
        printf("Tiempo transcurrido: %ld segs\n", time(NULL) - inicio);

        char o, d;
        printf("\nMover de: ");
        scanf(" %c", &o);
        printf("a: ");
        scanf(" %c", &d);
                
        Pila *origen = NULL;
        if (o == 'A') origen = A;
        else if (o == 'B') origen = B;
        else if (o == 'C') origen = C;
        else {
            mensaje_error();
            continue; 
        }

        Pila *destino = NULL;
        if (d == 'A') destino = A;
        else if (d == 'B') destino = B;
        else if (d == 'C') destino = C;
        else {
            mensaje_error();
            continue; 
        }

        if (mover_disco(origen, destino)) {
            movimientos++;
        } else {
            mensaje_error();
        }
    }

    time_t total_segundos = time(NULL) - inicio;
    int puntos = 1000;
    int movimientos_optimos = (1 << discos) - 1; // 2^n - 1
    int movimientos_extra = movimientos - movimientos_optimos;
    if (movimientos_extra > 0) puntos -= movimientos_extra * 10;
    puntos -= total_segundos * 2;
    if (puntos < 0) puntos = 0;

    printf("\nGanaste!\n");
    printf("Cantidad de movimientos: %d\n", movimientos);
    printf("Realizado en %ld segundos\n", total_segundos);
    printf("Tu puntaje: %d\n", puntos);

    destruir_pila(A);
    destruir_pila(B);
    destruir_pila(C);
    return 0;
}
