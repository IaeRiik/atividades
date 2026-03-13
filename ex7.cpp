#include <stdio.h>
#include <stdlib.h>


int main(){
	
	
float salarioB;
float salarioR;
float gra = 50.00;
float imposto;



printf("DIGITE O VALOR DO SALARIO:");
scanf("%f",&salarioB);

imposto =  100/10;

salarioR = salarioB + gra - imposto;

printf("\n SEU SALARIO ATUAL É: %f", salarioB);
printf("\n o SEU SALARIO FINAL É: %f", salarioR);
	 
	return 0;
}
