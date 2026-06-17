//
// Created by julio on 24/11/2025.
//

#ifndef FILA_H
#define FILA_H
#include "lista.h"

typedef struct fila {
    lista *inicio;
    lista *fim;
}fila;
fila* fila_cria();
void fila_insere(fila* F, int valor);
int fila_retira(fila* F);
void fila_imprime(fila* F);

#endif //FILA_H