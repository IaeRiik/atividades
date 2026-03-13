#include <stdio.h>
#include <stdlib.h>
#include <math.h> 


int nasc;
int idade = 2026;
int novaIdade = 2050;

int main(){
	
	
	printf("DIGITE O ANO DE NASCIMENTO: ");
	scanf("%d",&nasc);

	idade =  idade - nasc;
	novaIdade = novaIdade - nasc;
	
	
	printf("ANO DE NASCIMENTO: %d", nasc);
	printf("\n sua idade é: %d", idade);
	printf("\n em 2050 sua idade sera: %d", novaIdade);
	
	
	return 0;
}

