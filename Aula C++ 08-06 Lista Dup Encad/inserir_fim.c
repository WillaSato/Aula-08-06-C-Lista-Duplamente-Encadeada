#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista_dupla.h"

void inserirFim(No **inicio, No **fim, char nome[]){
	No *novo = criarNo(nome);
	if (*inicio == NULL){
		*inicio = novo;
		*fim = novo;
	} else {
		novo->ant = *fim;
		(*fim)->prox = novo;
		*fim = novo;
	}
}
