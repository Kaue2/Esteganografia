#include "gestorDeArquivos.h"

FILE *abrirArquivo(const char *caminho, const char *modo) {
  FILE *arquivo = fopen(caminho, modo);

  if (arquivo == NULL) {
    printf("Erro: falha ao abrir o arquivo. \n");
    return NULL;
  } 
  
  printf("Sucesso ao abrir o arquivo: %s", caminho);

  return arquivo;
}

void fecharArquivo(FILE *arquivo) {
  if (arquivo) fclose(arquivo);
}
