#include <stdio.h>
#include <stdlib.h>

int main(){
	float venda_media, preco_atual,preco_novo;
	
	printf("Digite a quantidade de venda media mensal: \n");
	scanf("%f",&venda_media);
	printf("Digite o preco atual: \n");
	scanf("%f",&preco_atual);
	
	if(venda_media<500 || preco_atual<30){
		preco_novo = preco_atual + (preco_atual*10/100);
	} 
	else if((venda_media>=500 && venda_media<1200)||(preco_atual>=30 && preco_atual<80)){
		preco_novo = preco_atual + (preco_atual*15/100);
	} 
	else {
		preco_novo = preco_atual - (preco_atual*20/100);
	}
	
	printf("Novo valor: %.2f",preco_novo);
	return 0;
}
