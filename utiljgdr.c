#include <stdio.h>
#include <string.h>
#define MAX 100
#include "base.h"
#include "utiljgdr.h"

// 1 carregar jogadores //
int carregarJogadores(Jogador j[]) {
	int n = 0;
	FILE *f = fopen("jogadores.txt", "r");
	if (f == NULL) return 0;
	while (n < MAX && fscanf(f, "%d %s %d %d", &j[n].id, j[n].nome, &j[n].vitorias, &j[n].derrotas) == 4) {
		n++;
	}
	fclose(f);
	return n;
}
// 2 salvar jogadores //
void salvarJogadores(Jogador j[], int n) {
	int i;
	FILE *f = fopen("jogadores.txt", "w");
	if (f == NULL) {
		printf("Erro ao salvar o arquivo.\n");
		return;
	}
	for (i = 0; i < n; i++) {
		fprintf(f, "%d %s %d %d\n", j[i].id, j[i].nome, j[i].vitorias, j[i].derrotas);
	}
	fclose(f);
}
int buscarPosicao(Jogador j[], int n, int id) {
	int i;
	for (i = 0; i < n; i++) {
		if (j[i].id == id) return i;
	}
	return -1;
}
int buscarPosicaoPorNome(Jogador j[], int n, char nome[]) {
	int i;
	for (i = 0; i < n; i++) {
		if (strcmp(j[i].nome, nome) == 0) return i;
	}
	return -1;
}
// 3 buscar jogadores //
void buscarJogador(Jogador j[], int n) {
	char nome[30];
	int i, achou = 0;
	lerNome("Nick para buscar: ", nome);
	for (i = 0; i < n; i++) {
		if (strcmp(j[i].nome, nome) == 0) {
			printf("ID: %d | Nick: %s | Vitorias: %d | Derrotas: %d\n", j[i].id, j[i].nome, j[i].vitorias, j[i].derrotas);
			achou = 1;
		}
	}
	if (!achou) printf("Jogador nao encontrado.\n");
}
// 4 listar nomes //
void listarJogadores(Jogador j[], int n) {
	int i;
	printf("\n%-4s %-20s %-10s %-10s\n", "ID", "NICK", "VITORIAS", "DERROTAS");
	printf("----------------------------------------------\n");
	for (i = 0; i < n; i++) {
		printf("%-4d %-20s %-10d %-10d\n", j[i].id, j[i].nome, j[i].vitorias, j[i].derrotas);
	}
}
// 5 cadastro.h //
void cadastrarJogador(Jogador j[], int *n) {
	char nome[30];
	if (*n >= MAX) {
		printf("Limite de jogadores atingido.\n");
		return;
	}
	lerNome("Nick do jogador (sem espacos): ", nome);
	if (buscarPosicaoPorNome(j, *n, nome) != -1) {
		printf("Ja existe um jogador com esse nick.\n");
		return;
	}
	if (*n == 0) j[*n].id = 1;
	else j[*n].id = j[*n - 1].id + 1;
	strcpy(j[*n].nome, nome);
	j[*n].vitorias = 0;
	j[*n].derrotas = 0;
	(*n)++;
	salvarJogadores(j, *n);
	printf("Jogador cadastrado!\n");
}
// 6 alterar dados de jogadores //
void alterarJogador(Jogador j[], int n) {
	int id, pos;
	listarJogadores(j, n);
	id = lerInt("ID do jogador a alterar: ");
	pos = buscarPosicao(j, n, id);
	if (pos == -1) {
		printf("ID invalido.\n");
		return;
	}
	lerNome("Novo nick: ", j[pos].nome);
	salvarJogadores(j, n);
	printf("Jogador alterado!\n");
}
 // 7 excluir jogadores //
void excluirJogador(Jogador j[], int *n) {
	int id, pos, i;
	listarJogadores(j, *n);
	id = lerInt("ID do jogador a excluir: ");
	pos = buscarPosicao(j, *n, id);
	if (pos == -1) {
		printf("ID invalido.\n");
		return;
	}
	for (i = pos; i < *n - 1; i++) {
		j[i] = j[i + 1];
	}
	(*n)--;
	salvarJogadores(j, *n);
	printf("Jogador excluido!\n");
}


