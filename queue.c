#include <string.h>
#include "queue.h"


void criar_fila(t_queue *fila) {
    fila->inicio = 0;
    fila->fim = 0;
    fila->quantidade = 0;
}