#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista_dupla.h"

No* criarNo(char nome[]){
	
	No *novo = (No*) malloc(sizeof(No));
	
	if(novo == NULL){
		printf("Erro de memoria!\n");
		exit(1);
	}
	
	strcpy(novo->nome, nome);
	
	novo->ant = NULL;
	novo->prox = NULL;
	
	return novo;
}
