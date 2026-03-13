#include <stdio.h>
#include <stdlib.h>
#include <math.h> 


float preco;
float lucro;
float imposto;

int main(){
	
	
	float vLucro, vPreco, vImposto;
	printf("DIGITE O preco de fabrica: ");
	
	scanf("%f",&preco);
	
	printf("digite o percentual de lucro do distribuidor:");
	scanf("%f",&lucro);
	
	printf("digite o percentual de impostos: ");
	scanf("%f",&imposto);
	
	vLucro = preco * lucro/100;
	vImposto = preco * imposto/100;
	vPreco = vImposto+vLucro+vPreco;
	
	printf("\n lucro do distribuido: %1.f", vLucro);
	printf("\n valor de imposto: %1.f: ", vImposto);
	printf("\n valor finak do veiculo: %1.f", vPreco);

	

	
	
	
	
	
	return 0;
}
