#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista_dupla.h"

void inserirInicio(No **inicio, No **fim, char nome[]){
	No *novo = criarNo(nome);
	if (*inicio == NULL){
		*inicio = novo;
		*fim = novo;
	} else {
		novo->prox = *inicio;
		(*inicio)->ant = novo;
		*inicio = novo;
	}
}
