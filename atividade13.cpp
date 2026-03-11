#include <stdio.h>
#include <stdlib.h>

int main(){
	int opcao;
	float salario,imposto, aumento;
	printf("1.Imposto\n2.Novo Salário\n3.Classificação\nDigite a opção desejada ->");
	scanf("%d",&opcao);
	
	if(opcao==1){
		printf("Informe o salario:\n");
		scanf("%f",&salario);
		if(salario<500){
			imposto = salario * 5/100;
			printf("Valor do imposto: %.2f",imposto);
		} else if(salario>500 && salario<850){
			imposto = salario * 10/100;
			printf("Valor do imposto: %.2f",imposto);
		} else{
			imposto = salario * 15/100;
			printf("Valor do imposto: %.2f",imposto);
		}
	} 
	else if(opcao==2){
		printf("Informe o salario:\n");
		scanf("%f",&salario);
		if(salario>1500){
			aumento= salario + 25;
			printf("Novo salario: %2.f",aumento);
		} else if(salario>=750 && salario<1500){
			aumento= salario + 50;
			printf("Novo salario: %2.f",aumento);
		} else if(salario>=450 && salario<750){
			aumento= salario + 75;
			printf("Novo salario: %2.f",aumento);
		} else{
			aumento= salario + 100;
			printf("Novo salario: %2.f",aumento);
		}
	} else {
		printf("Informe o salario:\n");
		scanf("%f",&salario);
		if(salario<=700)
			printf("Mal renumerado");
		else 
		printf("Bem renumerado");
	}
	return 0;
}
