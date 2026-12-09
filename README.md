Torneio Minecraft PvP
Integrantes
João Miquéias dos Santos
Descrição do sistema
Sistema em C, executado no terminal, para gerenciar um torneio de Minecraft PvP. Permite cadastrar jogadores (identificados por nick), listar, buscar, alterar e excluir jogadores, e registrar o resultado de partidas (vencedor e perdedor), atualizando as vitórias e derrotas de cada um. Todos os dados são guardados em arquivo de texto e carregados automaticamente ao iniciar o programa.
Como compilar e executar
Ambiente usado: onlline gdb 
Só abrir o código que ele funciona
Módulos do projeto
Arquivo
Responsabilidade
main.c
Menu principal e fluxo do programa
geral.h
Agrupa os includes dos demais módulos
base.h / base.c
Struct Jogador, constante MAX e funções de leitura segura (lerInt, lerNome)
utiljgdr.h / utiljgdr.c
Operações com jogadores: carregar, salvar, cadastrar, listar, buscar, alterar e excluir
partida.h / partida.c
Registro de partidas e atualização de vitórias e derrotas

Principais structs utilizadas
typedef struct {
    int id;
    char nome[30];
    int vitorias;
    int derrotas;
} Jogador;
Os jogadores ficam em um vetor Jogador jogadores[MAX], com MAX = 100.
Principais funções
Função
O que faz
lerInt
Lê um número inteiro e repete a pergunta se a entrada for inválida
lerNome
Lê um nick (sem espaços, até 29 caracteres)
carregarJogadores
Lê jogadores.txt ao iniciar e retorna a quantidade de jogadores
salvarJogadores
Regrava jogadores.txt com os dados atuais
cadastrarJogador
Cria um jogador novo com ID automático e zero vitórias/derrotas
listarJogadores
Mostra a tabela de jogadores
buscarJogador
Busca por nick e exibe os dados
alterarJogador
Troca o nick de um jogador escolhido pelo ID
excluirJogador
Remove um jogador escolhido pelo ID e reorganiza o vetor
buscarPosicao / buscarPosicaoPorNome
Funções auxiliares que retornam a posição no vetor (ou -1)
registrarPartida
Recebe os nicks do vencedor e do perdedor e atualiza os resultados

Arquivos utilizados para armazenamento
jogadores.txt: um jogador por linha, no formato id nick vitorias derrotas.
O arquivo é lido uma vez ao iniciar e regravado após cada cadastro, alteração, exclusão ou partida registrada.
Regras de negócio implementadas
Não é permitido cadastrar dois jogadores com o mesmo nick.
O nick não pode conter espaços.
Limite máximo de 100 jogadores.
O ID é gerado automaticamente (ID do último jogador + 1).
Todo novo jogador começa com 0 vitórias e 0 derrotas.
Na partida, o vencedor e o perdedor são informados pelo nick e precisam existir no cadastro.
O vencedor e o perdedor não podem ser o mesmo jogador.
Cada partida soma 1 vitória ao vencedor e 1 derrota ao perdedor.
Entradas numéricas inválidas no menu são recusadas e pedidas novamente.
Principais decisões tomadas durante o desenvolvimento
Código dividido em módulos (base, jogadores, partida) para manter o main.c simples.
Uso de arquivo de texto simples, fácil de abrir e conferir, em vez de formato binário.
Leitura com fgets + sscanf para evitar problemas de buffer e entradas erradas.
Nick sem espaços, para facilitar a leitura e gravação no arquivo com fscanf.
Registro de partida por nick (e não por ID), por ser mais natural para o usuário.
Salvamento imediato após cada alteração, para não perder dados se o programa fechar.
Registro do uso de ferramentas de IA
Eu usei a IA para codar  e para aprender a fazer os arquivos .c e .h 
Ferramenta
Para que foi usada


Claude (Anthropic)
Apoio na estrutura do código em C, explicação das partes e organização deste README




