# Autor: Guilherme Leonardo Gregorio SC3054497

# Fila do Banco

Trabalho Prático 04 de Estrutura de Dados.

## Sobre o projeto

Este programa em C simula o sistema de gerenciamento de senhas e atendimento de uma agência bancária. Para organizar os clientes sem utilizar bibliotecas prontas de estruturas de dados, o projeto implementa uma **fila circular estática (`t_queue`)** do zero.

A lógica de atendimento gerencia duas filas de espera (`geral` e `prioridade`) e registra o histórico em uma terceira fila (`atendidos`), garantindo que no máximo **3 clientes prioritários** sejam chamados em sequência antes de atender 1 cliente da fila geral (caso haja alguém aguardando).

## Comandos aceitos

* `g <nome>` — Adiciona um cliente na fila geral.
* `p <nome>` — Adiciona um cliente na fila prioritária.
* `s` — Chama o próximo cliente para atendimento.
* `f` — Encerra o expediente e exibe a ordem dos clientes atendidos.

## Como testar

Para compilar e executar no **Linux/macOS**, abra um terminal na pasta do projeto e execute:

```bash
gcc main.c queue.c -o fila_banco
./fila_banco
```

No **Windows**, usando MinGW:

```powershell
gcc main.c queue.c -o fila_banco.exe
.\fila_banco.exe
```
