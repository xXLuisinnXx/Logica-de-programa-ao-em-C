#include <stdio.h>
#include <stdlib.h>

int main(){
	float codigo_pais,codigo_produto,peso,preco_grama, preco_final, peso_grama,imp;
	
	printf("Insira o codigo do pais de origem:\n");
	scanf("%f",&codigo_pais);
	
	printf("Insira o peso em kilos:\n");
	scanf("%f",&peso);
	
	if(codigo_pais<0 || codigo_pais>3){
		printf("Codigo invalido");
	} else if(codigo_pais==1) {
		
		printf("Insira o codigo do produto:\n");
		scanf("%f",&codigo_produto);
		
		if( codigo_produto<0 && codigo_produto>10){
			printf("Codigo invalido");
		} 
		else if(codigo_produto<=4 && codigo_produto>0){
			peso_grama = peso * 1000;
			preco_grama = peso_grama * 10;
			printf("Peso do produto em gramas: %.2f\nPreco do produto: %.2f\nImposto: 0\nPreco total: %2.f",peso_grama,preco_grama,preco_grama);
		} 
		else if(codigo_produto>4 && codigo_produto<=7){
			peso_grama = peso * 1000;
			preco_grama = peso_grama * 25;
			printf("Peso do produto em gramas: %.2f\nPreco do produto: %.2f\nImposto: 0\nPreco total: %2.f",peso_grama,preco_grama,preco_grama);
		}
		else {
			peso_grama = peso * 1000;
			preco_grama = peso_grama * 35;
			printf("Peso do produto em gramas: %.2f\nPreco do produto: %.2f\nImposto: 0\nPreco total: %2.f",peso_grama,preco_grama,preco_grama);
		}
	} 
	else if(codigo_pais==2){
		printf("Insira o codigo do produto:\n");
		scanf("%f",&codigo_produto);
			if( codigo_produto<0 && codigo_produto>10){
			printf("Codigo invalido");
			} 
			else if(codigo_produto<=4 && codigo_produto>0){
				peso_grama = peso * 1000;
				preco_grama = peso_grama * 10;
				imp = preco_grama * 15/100;
				preco_final = preco_grama + imp;
				printf("Peso do produto em gramas: %.2f\nPreco do produto: %.2f\nImposto: %.2f\nPreco total: %2.f",peso_grama,preco_grama,imp,preco_final);
			}
			else if(codigo_produto>4 && codigo_produto<=7){
				peso_grama = peso * 1000;
				preco_grama = peso_grama * 25;
				imp = preco_grama * 15/100;
				preco_final = preco_grama + imp;
				printf("Peso do produto em gramas: %.2f\nPreco do produto: %.2f\nImposto: %.2f\nPreco total: %2.f",peso_grama,preco_grama,imp,preco_final);
			} 
			else {
				peso_grama = peso * 1000;
				preco_grama = peso_grama * 35;
				imp = preco_grama * 15/100;
				preco_final = preco_grama + imp;
				printf("Peso do produto em gramas: %.2f\nPreco do produto: %.2f\nImposto: %.2f\nPreco total: %2.f",peso_grama,preco_grama,imp,preco_final);
			}
	} 
	else {
		printf("Insira o codigo do produto:\n");
		scanf("%f",&codigo_produto);
		if( codigo_produto<0 && codigo_produto>10){
			printf("Codigo invalido");
		} 
		else if(codigo_produto<=4 && codigo_produto>0){
			peso_grama = peso * 1000;
			preco_grama = peso_grama * 10;
			imp = preco_grama * 25/100;
			preco_final = preco_grama + imp;
			printf("Peso do produto em gramas: %.2f\nPreco do produto: %.2f\nImposto: %.2f\nPreco total: %2.f",peso_grama,preco_grama,imp,preco_final);
		} else if(codigo_produto>4 && codigo_produto<=7){
			peso_grama = peso * 1000;
			preco_grama = peso_grama * 25;
			imp = preco_grama * 25/100;
			preco_final = preco_grama + imp;
			printf("Peso do produto em gramas: %.2f\nPreco do produto: %.2f\nImposto: %.2f\nPreco total: %2.f",peso_grama,preco_grama,imp,preco_final);
		} else {
			peso_grama = peso * 1000;
			preco_grama = peso_grama * 35;
			imp = preco_grama * 25/100;
			preco_final = preco_grama + imp;
			printf("Peso do produto em gramas: %.2f\nPreco do produto: %.2f\nImposto: %.2f\nPreco total: %2.f",peso_grama,preco_grama,imp,preco_final);
		}
	}
	return 0;
}
