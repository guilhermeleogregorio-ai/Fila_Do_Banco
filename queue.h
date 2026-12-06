#ifndef QUEUE_H
#define QUEUE_H

#define MAX_FILA 1000
#define TAM_NOME 50 


typedef struct{
    char itens[MAX_FILA][TAM_NOME];
    int inicio;
    int fim;
    int quantidade;
} t_queue;

void criar_fila(t_queue *fila);
int fila_vazia(t_queue *fila);
int fila_cheia(t_queue *fila);
int enfileirar(t_queue *fila, char *nome);
int desenfileirar(t_queue *fila, char *nome);

#endif
