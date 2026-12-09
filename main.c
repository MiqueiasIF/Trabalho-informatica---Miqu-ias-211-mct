
#include <stdio.h>
#include "geral.h"

int main() {
	Jogador jogadores[MAX];
	int n = carregarJogadores(jogadores);
	int op;
	do {
		printf("\n=== TORNEIO MINECRAFT PVP ===\n");
		printf("1 - Cadastrar jogador\n");
		printf("2 - Listar jogadores\n");
		printf("3 - Buscar jogador\n");
		printf("4 - Alterar jogador\n");
		printf("5 - Excluir jogador\n");
		printf("6 - Registrar partida\n");;
		printf("0 - Sair\n");
		op = lerInt("Opcao: ");

		switch (op) {
		case 1:
			cadastrarJogador(jogadores, &n);
			break;
		case 2:
			listarJogadores(jogadores, n);
			break;
		case 3:
			buscarJogador(jogadores, n);
			break;
		case 4:
			alterarJogador(jogadores, n);
			break;
		case 5:
			excluirJogador(jogadores, &n);
			break;
		case 6:
			registrarPartida(jogadores, n);
			break;
		case 0:
			printf("Saindo...\n");
			break;
		default:
			printf("Opcao invalida.\n");
		}
	} while (op != 0);

	return 0;
}
