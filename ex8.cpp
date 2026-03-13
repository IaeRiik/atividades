#include <stdio.h>
#include <stdlib.h>



int main(){
	
	float deposito;
	float taxa;
	float rendimentos;
	float calc;
	
	printf("DIGITE O VALOR DO DEPOSITO");
	scanf("%f", &deposito);
	
	printf("DIGITE O VALOR DA TAXA: ");
	scanf("%f",&taxa);
	
	calc = deposito * taxa/100;
	
	printf("VALOR DE RENDIMENTOS %f", deposito);
	
	printf("valor total: %f",calc);
	
	
	return 0;
	
	
	
}
