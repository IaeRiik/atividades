#include <stdio.h>
#include <stdlib.h>
#include <math.h> 

 float p,j,m, pol;
 
int main(){
	
	printf("medidas de pes; ");
	scanf("%f",&p);
	pol = p*12;
	j = p/3;
	m = p/5280;
	
	
	printf("pes: %f", p);
	printf("\n em pelegadas: %f:", pol);
	printf("\n em jardas: %f", j);
	printf("\n em milhas: %f", m);
	
	
	return 0;
	
	
	
	
}
