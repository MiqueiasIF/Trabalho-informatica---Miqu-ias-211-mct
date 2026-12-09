#ifndef STRUCTBASE_H
#define STRUCTBASE_H

#ifndef LERINTEIROS_H
#define LERINTEIROS_H

#include <stdio.h>
#include <string.h>

#define MAX 100
  // 1 struct base do codigo //
typedef struct {
	int id;
	char nome[30];
	int vitorias;
	int derrotas;
} Jogador;
// 2 ler inteiros //
#endif
int lerInt(const char *msg) ;

 // 3 ler nomes //
#endif
void lerNome(const char *msg, char destino[30]);