#include <stdio.h>
#include <string.h>
#include "emprestimo.h"

#define MAX_LIVROS 50
#define MAX_USUARIOS 50
#define MAX_EMPRESTIMOS 100

Livro livros[MAX_LIVROS];
Usuario usuarios[MAX_USUARIOS];
Emprestimo emprestimos[MAX_EMPRESTIMOS];

int qtdLivros = 0;
int qtdUsuarios = 0;
int qtdEmprestimos = 0;

/* ===== CADASTROS ===== */

void cadastrarLivro() {
    Livro l;

    printf("Codigo do livro: ");
    scanf("%d", &l.codigo);
    getchar();

    printf("Titulo: ");
    fgets(l.titulo, 100, stdin);
    l.titulo[strcspn(l.titulo, "\n")] = '\0';

    printf("Autor: ");
    fgets(l.autor, 50, stdin);
    l.autor[strcspn(l.autor, "\n")] = '\0';

    livros[qtdLivros++] = l;
    printf("Livro cadastrado!\n");
}

void cadastrarUsuario() {
    Usuario u;

    printf("ID do usuario: ");
    scanf("%d", &u.id);
    getchar();

    printf("Nome: ");
    fgets(u.nome, 50, stdin);
    u.nome[strcspn(u.nome, "\n")] = '\0';

    usuarios[qtdUsuarios++] = u;
    printf("Usuario cadastrado!\n");
}

/* ===== EMPRÉSTIMO ===== */

void registrarEmprestimo() {
    int idUsuario, codigoLivro;

    printf("ID do usuario: ");
    scanf("%d", &idUsuario);

    printf("Codigo do livro: ");
    scanf("%d", &codigoLivro);
    getchar();

    Usuario *u = NULL;
    Livro *l = NULL;

    for (int i = 0; i < qtdUsuarios; i++)
        if (usuarios[i].id == idUsuario)
            u = &usuarios[i];

    for (int i = 0; i < qtdLivros; i++)
        if (livros[i].codigo == codigoLivro)
            l = &livros[i];

    if (!u || !l) {
        printf("Usuario ou livro nao encontrado!\n");
        return;
    }

    Emprestimo e;
    e.usuario = *u;
    e.livro = *l;

    printf("Data do emprestimo (dd/mm/aaaa): ");
    fgets(e.data, 11, stdin);
    e.data[strcspn(e.data, "\n")] = '\0';

    emprestimos[qtdEmprestimos++] = e;
    printf("Emprestimo registrado!\n");
}

/* ===== LISTAGEM ===== */

void listarEmprestimosPorUsuario() {
    int id;
    printf("ID do usuario: ");
    scanf("%d", &id);

    printf("\nLivros emprestados:\n");

    for (int i = 0; i < qtdEmprestimos; i++) {
        if (emprestimos[i].usuario.id == id) {
            printf("Titulo: %s | Autor: %s | Data: %s\n",
                   emprestimos[i].livro.titulo,
                   emprestimos[i].livro.autor,
                   emprestimos[i].data);
        }
    }
}
