#include <stdio.h>
#include <stdlib.h>
int main() {
	
	
	float salario;
 
 	float aumento;

	printf("DIGITE O VALOR DO salario: \n");
	scanf("%f", &salario);
	printf("DIGITE O VALOR DO AUMENTO:\n");
	scanf("%f",&aumento);
	float calc = salario*aumento/100;
	printf("SALARIO ATUAL: %f", salario);
	printf("\n SALARIO COM AUMENTO:%f", calc + salario);
	
	return 0;
}
