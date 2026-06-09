#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista_dupla.h"

void inserirMeio(No **inicio, No **fim, char nomeRef[], char novoNome[]){
	
	No *atual = *inicio;
	
	while (atual != NULL && strcmp(atual->nome, nomeRef) != 0){
		atual = atual->prox;
	}
	
	if (atual == NULL){
		printf("Nome de referencia nao encontrado!\n");
		return;
	}
	
	No *novo = criarNo(novoNome);
	
	novo->prox = atual->prox;
	
	novo->ant = atual;
	
	if(atual->prox != NULL){
		atual->prox->ant = novo;
	} else {
		*fim = novo;
	}
	
	atual->prox = novo;
}
