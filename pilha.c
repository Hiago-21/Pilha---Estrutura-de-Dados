#include <stdio.h>
#include <stdlib.h>
#include "lista.h"
#include "fila.h"

fila* fila_cria() {
    fila* novo = (fila*)malloc(sizeof(fila));
    if(novo == NULL){
        printf("Erro ao alocar memoria");
        exit(1);
    }
    novo->inicio = NULL;
    novo->fim = NULL;
    return novo;
}

void fila_insere(fila* F, int valor) {
    lista *novo = lst_cria_elemento(valor);

    if(F->inicio == NULL) { // caso a fila esteja vazia
        //lista* L = lst_cria();
        F->inicio = novo;
        F->fim = novo;
    }
    else {
        novo->ant = F->fim;
        F->fim->prox = novo;
        F->fim = novo;
    }
}

int fila_retira(fila* F) {
    if(F->inicio == NULL) { // verificando se lista está vazia
        printf("A fila está vazia!\n");
        exit(1);
    }

    int valor = F->inicio->info;
    lista* removido = F->inicio;

    F->inicio = removido->prox;

    if (F->inicio == NULL) {
        F->fim = NULL;
    } else {
        F->inicio->ant = NULL;
    }

    free(removido);
    return valor;
}

void fila_imprime(fila* F) {
    printf("\n");
    printf("conteudo da fila {\n");
    lst_imprime(F->inicio);
    printf("}\n");
}