#include <stdio.h>
#include <string.h>
#include "base.h"
#include "utiljgdr.h"
#include "partida.h"
void registrarPartida(Jogador j[], int n) {
	char nomeV[30], nomeP[30];
	int posV, posP;
	listarJogadores(j, n);
	lerNome("Nick do vencedor: ", nomeV);
	lerNome("Nick do perdedor: ", nomeP);
	posV = buscarPosicaoPorNome(j, n, nomeV);
	posP = buscarPosicaoPorNome(j, n, nomeP);
	if (posV == -1) {
		printf("Vencedor nao encontrado.\n");
		return;
	}
	if (posP == -1) {
		printf("Perdedor nao encontrado.\n");
		return;
	}
	if (posV == posP) {
		printf("O vencedor e o perdedor nao podem ser o mesmo jogador.\n");
		return;
	}
	j[posV].vitorias++;
	j[posP].derrotas++;
	salvarJogadores(j, n);
	printf("Partida registrada!\n");
}