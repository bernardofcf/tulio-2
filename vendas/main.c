#include <stdio.h>

/* Prototipos */
void cadastrarCliente();
void cadastrarProduto();
void criarVenda();

int main() {
    int opcao;

    do {
        printf("\n=== SISTEMA DE VENDAS ===\n");
        printf("1 - Cadastrar Cliente\n");
        printf("2 - Cadastrar Produto\n");
        printf("3 - Criar Venda\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrarCliente(); break;
            case 2: cadastrarProduto(); break;
            case 3: criarVenda(); break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}
