#include <stdio.h>
#include "gestorDeArquivos/gestorDeArquivos.h"


// esperado o path de um arquivo como argv
int main(int argc, char *argv[]) {
  const char *filePath = argv[1];
  
  FILE *arquivo = abrirArquivo(filePath, "r");
  
  return 0;
}
