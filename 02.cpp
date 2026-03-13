#include <stdio.h>
#include <stdlib.h>

int main(){
	
	float n1, n2,n3;
	
	printf("DIGITE A PRIMEIRA NOTA: ");
	scanf("%f",&n1);
	printf("DIGITE A SEGUNDA NOTA: ");
	scanf("%f", &n2);
	printf("DIGITE A TERCEIRA NOTA:");
	scanf("%f", &n3);
	float media = (n1+n2+n3)/3;
	
	printf("SUA MEDIA É: %f", media);
	
	
	
	
	return 0;
}
