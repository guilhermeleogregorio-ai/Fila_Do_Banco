#include <string.h>
#include "queue.h"


void criar_fila(t_queue *fila) {
    fila->inicio = 0;
    fila->fim = 0;
    fila->quantidade = 0;
}

int fila_vazia(t_queue *fila) {
    return (fila->quantidade == 0);
}

int fila_cheia(t_queue *fila) {
    return (fila->quantidade == MAX_FILA);
}

int enfileirar(t_queue *fila, char *nome){
    if(fila_cheia(fila)) {
        return 0; 
    }
    strcpy(fila->itens[fila->fim], nome);
    fila->fim = (fila->fim +1) % MAX_FILA;
    fila->quantidade++;
    return 1;
}

int desenfileirar(t_queue *fila, char *nome){
    if(fila_vazia(fila)){
        return 0;
    }
    strcpy(nome, fila->itens[fila->inicio]);
    fila->inicio = (fila->inicio + 1) % MAX_FILA;
    fila->quantidade--;
    return 1;
}