#include <stdio.h>
#include <stdlib.h>
int main() {
	
	float salario;
	float calculo;


	
	
	printf("digite o salario: ");
	scanf("%f", &salario);
		float imp = salario * 7/100;
		float grati = salario* 5/100;
		float final = salario + grati - imp;
		
	printf("\n SALARIO BASE: %f", salario);
	printf(" \n salario com gratificação: %f", grati + salario);
	printf(" \n salario com imposto: %f", imp);	
	printf(" final:%f", final);
	return 0;
	
}
