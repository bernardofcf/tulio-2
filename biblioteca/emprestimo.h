#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H

#include "livro.h"
#include "usuario.h"

typedef struct {
    Usuario usuario;
    Livro livro;
    char data[11]; // dd/mm/aaaa
} Emprestimo;

#endif
