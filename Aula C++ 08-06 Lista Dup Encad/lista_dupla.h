#ifndef LISTA_DUPLA_H
#define LISTA_DUPLA_H

#define TAM_NOME 100


typedef struct No {
	char nome[TAM_NOME];
	
	struct No *ant;
	struct No *prox;
}No;

No* criarNo(char nome[]);

void inicializarLista(No **inicio, No **fim);

void inserirInicio(No **inicio, No **fim, char nome[]);

void inserirFim(No **inicio, No **fim, char nome[]);

void inserirMeio(No **inicio, No **fim, char nomeRef[], char novoNome[]);

#endif
