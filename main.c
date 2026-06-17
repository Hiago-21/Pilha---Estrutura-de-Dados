#include <stdio.h>
#include <stdlib.h>
#include "fila.h"
#include "lista.h"

int main(void) {
    fila* F = fila_cria();
    fila_insere(F, 10);
    fila_insere(F, 15);
    fila_insere(F, 20);
    fila_insere(F, 30);
    fila_imprime(F);
    int numero = fila_retira(F);
    printf("valor retirado: \n",&numero);
    fila_imprime(F);
    return 0;
}