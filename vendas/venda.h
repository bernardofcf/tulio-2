#ifndef VENDA_H
#define VENDA_H

#include "cliente.h"
#include "produto.h"

#define MAX_ITENS 10

typedef struct {
    Cliente cliente;
    Produto produtos[MAX_ITENS];
    int qtdProdutos;
    float valorTotal;
} Venda;

#endif
