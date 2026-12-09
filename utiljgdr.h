#include <stdio.h>
#include <string.h>
#define MAX 100


// 1 carregar jogadores //
int carregarJogadores(Jogador j[]) ;
// 2 salvar jogadores //
void salvarJogadores(Jogador j[], int n) ;
int buscarPosicao(Jogador j[], int n, int id) ;
int buscarPosicaoPorNome(Jogador j[], int n, char nome[]);
// 3 buscar jogadores //
void buscarJogador(Jogador j[], int n);
// 4 listar nomes //
void listarJogadores(Jogador j[], int n) ;
// 5 cadastro.h //
void cadastrarJogador(Jogador j[], int *n);
// 6 alterar dados de jogadores //
void alterarJogador(Jogador j[], int n) ;
 // 7 excluir jogadores //
void excluirJogador(Jogador j[], int *n) ;
