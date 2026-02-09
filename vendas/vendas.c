#include <stdio.h>
#include <string.h>
#include "venda.h"

#define MAX_CLIENTES 20
#define MAX_PRODUTOS 50

Cliente clientes[MAX_CLIENTES];
Produto produtos[MAX_PRODUTOS];

int qtdClientes = 0;
int qtdProdutos = 0;

/* ===== CADASTROS ===== */

void cadastrarCliente() {
    Cliente c;

    printf("ID do cliente: ");
    scanf("%d", &c.id);
    getchar();

    printf("Nome do cliente: ");
    fgets(c.nome, 50, stdin);
    c.nome[strcspn(c.nome, "\n")] = '\0';

    clientes[qtdClientes++] = c;
    printf("Cliente cadastrado!\n");
}

void cadastrarProduto() {
    Produto p;

    printf("Codigo do produto: ");
    scanf("%d", &p.codigo);
    getchar();

    printf("Nome do produto: ");
    fgets(p.nome, 50, stdin);
    p.nome[strcspn(p.nome, "\n")] = '\0';

    printf("Preco: ");
    scanf("%f", &p.preco);

    produtos[qtdProdutos++] = p;
    printf("Produto cadastrado!\n");
}

/* ===== VENDA ===== */

void criarVenda() {
    Venda v;
    int idCliente;
    v.qtdProdutos = 0;
    v.valorTotal = 0;

    printf("ID do cliente: ");
    scanf("%d", &idCliente);

    Cliente *c = NULL;
    for (int i = 0; i < qtdClientes; i++)
        if (clientes[i].id == idCliente)
            c = &clientes[i];

    if (!c) {
        printf("Cliente nao encontrado!\n");
        return;
    }

    v.cliente = *c;

    int codigo;
    char opcao;

    do {
        printf("Codigo do produto: ");
        scanf("%d", &codigo);

        for (int i = 0; i < qtdProdutos; i++) {
            if (produtos[i].codigo == codigo) {
                v.produtos[v.qtdProdutos++] = produtos[i];
                v.valorTotal += produtos[i].preco;
            }
        }

        printf("Adicionar outro produto? (s/n): ");
        getchar();
        scanf("%c", &opcao);

    } while (opcao == 's' || opcao == 'S');

    printf("\nVenda criada!\n");
    printf("Cliente: %s\n", v.cliente.nome);
    printf("Valor total: R$ %.2f\n", v.valorTotal);
}
