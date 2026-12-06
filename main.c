// Trabalho Pratico 04 - Fila Do Banco
#include <stdio.h>
#include "queue.h"

#define LIMITE_PRIORIDADE 3

//Chama o proximo cliente e guarda n nime na fila de atendidos
void chamar_cliente(t_queue *geral, t_queue *prioridade, t_queue *atendidos, int *seguidos){
    char nome[TAM_NOME];
    if(fila_vazia(geral) && fila_vazia(prioridade)){
        return;
    }

    //Chama da geral se nao tem prioridade ou se ja sairam 3 prioridades seguidas
    if(fila_vazia(prioridade) || (*seguidos >= LIMITE_PRIORIDADE && !fila_vazia(geral))){
        desenfileirar(geral, nome);
        *seguidos = 0;
    }else{
        desenfileirar(prioridade, nome);
        (*seguidos)++;
    }
    enfileirar(atendidos, nome);
}

void imprimir_atendidos(t_queue *atendidos){
    char nome[TAM_NOME];

    while(desenfileirar(atendidos, nome)){
        printf("%s\n", nome);
    }
}

int main(){
    t_queue geral, prioridade, atendidos;
    char comando;
    char nome[TAM_NOME];

    craiar_fila(&geral);
    criar_fila(&prioridade);
    criar_fila(&atendidos);
    int seguidos = 0;

    while(scanf(" %c", &comando) != 'f'){
        if(comando == 'g'){
            scanf(" %s", nome);
            enfileirar(&geral, nome);
        } else if(comando == 'p'){
            scanf(" %s", nome);
            enfileirar(&prioridade, nome);
        }else if(comando == 's'){
            chamar_cliente(&geral, &prioridade, &atendidos, &seguidos);
        }
    }
    imprimir_atendidos(&atendidos);
    return 0;
}