#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lista_dupla.h"

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	No *inicio;
	No *fim;
	inicializarLista(&inicio, &fim);
	
	int opcao = 0;
	char nome[TAM_NOME];
	char nomePesquisa[TAM_NOME];
	
	while (opcao != 4){
		printf("Bem vindo(a)!\n");
		printf("Digite 1 para inserir no inicio da lista!\n");
		printf("Digite 2 para inserir no fim da lista!\n");
		printf("Digite 3 para inserir no meio da lista!\n");
		printf("Digite 4 para sair.\n");
		scanf("%d", &opcao);
		switch(opcao){
			case 1:
				printf("Informe o nome que deseja inserir.\n");
				scanf("%s", nome);
				inserirInicio(&inicio, &fim, nome);
				break;
			case 2:
				printf("Informe o nome que deseja inserir.\n");
				scanf("%s", nome);
				inserirFim(&inicio, &fim, nome);
				break;
			case 3:
				printf("Informe o nome que deseja inserir.\n");
				scanf("%s", nome);
				printf("Informe o nome que deseja procurar na lista.\n");
				scanf("%s", nomePesquisa);
				inserirMeio(&inicio, &fim, nomePesquisa, nome);
				break;
		}
		system("cls");
	}
	return 0;
}
