#include <stdio.h>
#include <stdlib.h>
#include <math.h> 

float n1,n2, el;
int main(){
	 printf("DIGITE UM NUMERO: ");
	 scanf("%f", &n1);
	
printf("DIGITE UM NUMERO: ");
	 scanf("%f", &n2);
	  
	  el = pow(n1,n2);
	  
	  printf("o resultado de %2.f  elevado a %2.f é: %2.f", n1,n2,el);
	 
		
	return 0;
}
