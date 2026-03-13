#include <stdio.h>
#include <stdlib.h>
#include <math.h> 


float numero,quadrado, cubo, quadra, raiz;

int main(){
	
	printf("DIGITE UM NUMERO: ");
	scanf("%f",&numero);

	quadrado = numero * numero;
	cubo = numero * numero * numero;
	
	quadra = sqrt(numero);
	raiz =  cbrt(numero);
	
	printf("O NUMERO DIGITADO FOI: %f", numero);
	printf("\n O número digitado ao quadrado: %f: ", quadrado);
	printf("\n O número digitado ao cubo: %f", cubo);
	printf("\n A raiz quadrada do número digitado: %f", quadra);
	
	printf("\n A raiz cúbica do número digitado: %f", raiz);
	
	return 0;
}
