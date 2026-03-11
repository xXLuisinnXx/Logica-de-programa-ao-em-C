#include <stdio.h>
#include <stdlib.h>

int main(){
	float salario, bonificacao,auxilio, salario_final;
	
	printf("Informe o salario: \n");
	scanf("%f",&salario);
	if(salario<=500){
		salario_final= (salario * 1.05)+ 150;
		printf("Salario novo: %.2f",salario_final);
	} else if(salario>500 && salario<1200){
		if(salario<=600){
			salario_final= salario * 1.12 + 150;
			printf("Salario novo: %.2f",salario_final);		
		} else {
			salario_final= salario * 1.12 + 100;
		printf("Salario novo: %.2f",salario_final);
		}
	} else{
		salario_final= salario+ 100;
		printf("Salario novo: %.2f",salario_final);
	}
	return 0;
}
