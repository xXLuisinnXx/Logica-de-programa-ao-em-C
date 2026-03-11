#include <stdio.h>
#include <stdlib.h>

int main(){
	float altura,peso;
	printf("Informe a altura:\n");
	scanf("%f",&altura);
	printf("Informe o peso:\n");
	scanf("%f",&peso);
	
	if(altura<1.20){
		if(peso<60){
			printf("A classificacao: A");
		} else if(peso>60 && peso<=90){
			printf("A classificacao: D");
		} else{
			printf("A classificacao: G");
		}
	} else if(altura>=1.20 && altura<1.70){
		if(peso<60){
			printf("A classificacao: B");
		} else if(peso>60 && peso<=90){
			printf("A classificacao: E");
		} else{
			printf("A classificacao: H");
		}
	} else {
		if(peso<60){
			printf("A classificacao: C");
		} else if(peso>60 && peso<=90){
			printf("A classificacao: F");
		} else{
			printf("A classificacao: I");
		}
	}
	return 0;
}
