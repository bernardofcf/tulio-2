#include <stdio.h>
#include <string.h>
#include "turma.h"

#define MAX_TURMAS 10

Turma turmas[MAX_TURMAS];
int qtdTurmas = 0;

/* funçoes*/

void cadastrarTurma() {
    if (qtdTurmas >= MAX_TURMAS) {
        printf("Limite de turmas atingido!\n");
        return;
    }

    Turma t;
    printf("Codigo da turma: ");
    scanf("%d", &t.codigo);
    getchar();

    printf("Nome da turma: ");
    fgets(t.nome, 50, stdin);
    t.nome[strcspn(t.nome, "\n")] = '\0';

    t.qtdAlunos = 0;

    turmas[qtdTurmas++] = t;
    printf("Turma cadastrada com sucesso!\n");
}

void cadastrarAluno() {
    int codigo;
    printf("Codigo da turma: ");
    scanf("%d", &codigo);

    for (int i = 0; i < qtdTurmas; i++) {
        if (turmas[i].codigo == codigo) {

            if (turmas[i].qtdAlunos >= MAX_ALUNOS) {
                printf("Turma cheia!\n");
                return;
            }

            Aluno a;
            printf("ID do aluno: ");
            scanf("%d", &a.id);
            getchar();

            printf("Nome do aluno: ");
            fgets(a.nome, 50, stdin);
            a.nome[strcspn(a.nome, "\n")] = '\0';

            printf("Nota do aluno: ");
            scanf("%f", &a.nota);

            turmas[i].alunos[turmas[i].qtdAlunos++] = a;
            printf("Aluno cadastrado na turma!\n");
            return;
        }
    }

    printf("Turma nao encontrada!\n");
}

void listarAlunosTurma() {
    int codigo;
    printf("Codigo da turma: ");
    scanf("%d", &codigo);

    for (int i = 0; i < qtdTurmas; i++) {
        if (turmas[i].codigo == codigo) {

            printf("\nTurma: %s\n", turmas[i].nome);
            printf("Alunos:\n");

            for (int j = 0; j < turmas[i].qtdAlunos; j++) {
                printf("ID: %d | Nome: %s | Nota: %.2f\n",
                       turmas[i].alunos[j].id,
                       turmas[i].alunos[j].nome,
                       turmas[i].alunos[j].nota);
            }
            return;
        }
    }

    printf("Turma nao encontrada!\n");
}

/*MENU */

int main() {
    int opcao;

    do {
        printf("\n=== SISTEMA ESCOLAR ===\n");
        printf("1 - Cadastrar Turma\n");
        printf("2 - Cadastrar Aluno\n");
        printf("3 - Listar Alunos da Turma\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarTurma();
                break;
            case 2:
                cadastrarAluno();
                break;
            case 3:
                listarAlunosTurma();
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}
