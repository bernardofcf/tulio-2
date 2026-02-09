#include <stdio.h>

/* Prototipos */
void cadastrarLivro();
void cadastrarUsuario();
void registrarEmprestimo();
void listarEmprestimosPorUsuario();

int main() {
    int opcao;

    do {
        printf("\n=== BIBLIOTECA ===\n");
        printf("1 - Cadastrar Livro\n");
        printf("2 - Cadastrar Usuario\n");
        printf("3 - Registrar Emprestimo\n");
        printf("4 - Listar Livros por Usuario\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrarLivro(); break;
            case 2: cadastrarUsuario(); break;
            case 3: registrarEmprestimo(); break;
            case 4: listarEmprestimosPorUsuario(); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}
