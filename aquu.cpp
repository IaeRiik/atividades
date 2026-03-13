#include <stdio.h>
#include <stdlib.h>


int main(){
	int n1;
	int n2;
	int n3;
	int n4;
	
	printf("digite o primeiro numero: ");
	scanf("%d", &n1);
	printf("digite o segundo numero: ");
	scanf("%d",&n2);
	printf("digite o terceiro numero: ");
	scanf("%d",&n3);
	printf("digite o quarto numero: ");
	scanf("%d",&n4);
	
	
	int soma = n1+n2+n3+n4;
	
	int media = soma/4;
	
	printf("O resultado das somas dos numeros é:%d ", soma);
	
	printf("a media dos numeros é:%d ", media);
	
	
	return 0;
	

}
