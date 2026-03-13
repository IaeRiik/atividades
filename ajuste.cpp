#include <stdio.h>
#include <stdlib.h>


int main(){
	
	
	float salario;
	char nome[50];
	printf("DIGITE O NOME DO FUNCIONARIO:\n ");
	scanf("%s", &nome);
	printf("DIGITE O VALOR DO SALARIO ATUAL: \n ");
	scanf("%f", &salario);
	printf("-------------------------- \n");
		float ajuste = salario*1.25;

	printf(" FUNCIONARIO: %s \n", nome);
	printf("-------------- \n");
	printf("SALARIO ANTIGO: %f \n", salario);
	printf("NOVO SALARIO: %f \n", ajuste);
		printf("-------------- \n");
	
	
	
	return 0;
}
