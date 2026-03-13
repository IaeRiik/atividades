#include <stdio.h>
#include <stdlib.h>


float area;
float base;
float altura;


int main(){
	
	printf("DIGITE A BASE DO TRIANGULO:" );
	scanf("%f", &base);
	printf("DIGITE A ALTURA DO TRIANGULO: ");
	scanf("%f",&altura);
	
	area = (base*altura)/2;
	
	printf("A AREA DO TRIANGULO É: %2.f", area);
	
	
	
	
	
	return 0;
}
