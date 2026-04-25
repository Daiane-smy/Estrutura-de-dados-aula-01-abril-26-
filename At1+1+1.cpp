#include <stdio.h>
#include <stdlib.h>

	
	void alteraValor(int *ptr){
		*ptr = 50;
		printf("Valor dentro da função: %d/n", *ptr);
	}
	int main(){
		int *pc = (int*)malloc(sizeof(int));
		if(pc == NULL){
			printf("Erro ao alocar memória! /n");
			return 1;
		}
		*pc = 40;
		printf("Valor inicial em pc: %d/n", *pc);
		
		alteraValor(pc);
		
		printf("Valor em pc após função: %d/n", *pc);
		
		free(pc);
		return 0;
	}
