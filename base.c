#ifndef STRUCTBASE_H
#define STRUCTBASE_H

#ifndef LERINTEIROS_H
#define LERINTEIROS_H

#include <stdio.h>
#include <string.h>
#include "base.h"
#define MAX 100

// 2 ler inteiros //
#endif
int lerInt(const char *msg) {
	char linha[50];
	int v;
	while (1) {
		printf("%s", msg);
		if (fgets(linha, sizeof(linha), stdin) == NULL) return 0;
		if (sscanf(linha, "%d", &v) == 1) return v;
		printf("Entrada invalida. Digite apenas numeros.\n");
	}
}
 // 3 ler nomes //
#endif
void lerNome(const char *msg, char destino[30]) {
	char linha[100];
	while (1) {
		printf("%s", msg);
		if (fgets(linha, sizeof(linha), stdin) == NULL) {
			destino[0] = '\0';
			return;
		}
		if (sscanf(linha, "%29s", destino) == 1) return;
		printf("Nick invalido. Tente de novo.\n");
	}
}
