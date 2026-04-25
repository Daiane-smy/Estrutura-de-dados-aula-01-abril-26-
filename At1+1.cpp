#include <stdio.h>
#include <stdlib.h>

int main(){
	int *pb;
	pb = (int*)malloc(sizeof(int));
	
	if(pb == NULL){
		printf("Erro ao alocar memória! /n");
		return 1;
	}
	*pb = 30;
	printf("valores em pb: %d/n", *pb);
	
	free(pb);
	return 0;
}