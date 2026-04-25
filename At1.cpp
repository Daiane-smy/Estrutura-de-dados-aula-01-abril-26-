#include <stdio.h>

int main(){
	int a = 10;
	int *pa = &a;
	
	printf("Valor inicial de a: %d/n", a);
	
	*pa = 20;
	printf("Valor de a após mudança: %d/n", a);
	
	return 0;
}