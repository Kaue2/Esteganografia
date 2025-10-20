#ifndef GESTOR_DE_ARQUIVOS_H
#define GESTOR_DE_ARQUIVOS_H

#include <stdio.h>
#include <stdlib.h>

/*
 * Abre um arquivo e retorna um ponteiro para ele.
 * Retorna NULL se não for possível abrir o arquivo
 */ 
FILE *abrirArquivo(const char *caminho, const char *modo);

/*
 * Fecha um arquivo aberto
 */
void fecharArquivo(FILE *arquivo);

#endif
