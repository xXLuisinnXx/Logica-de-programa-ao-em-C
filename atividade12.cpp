#include <stdio.h>
#include <stdlib.h>

int main(){
	
	int codigo; 
	float salario_inicial,aumento,salario_final;
	printf("Insira o codigo do cargo: 1,2,3,4 ou 5.\n");
	scanf("%d",&codigo);
	printf("Insira o salario do funcionario:\n");
	scanf("%f",&salario_inicial);
	
	if(codigo==1){
		aumento = salario_inicial * 50/100;
		salario_final = salario_inicial + aumento;
		printf("Cargo: Escriturario\nValor do aumento: %.2f \nNovo salario: %.2f",aumento,salario_final);
	} else if(codigo==2){
		
		aumento = salario_inicial * 35/100;
		salario_final = salario_inicial + aumento;
		printf("Cargo: Secretario\nValor do aumento: %.2f \nNovo salario: %.2f",aumento,salario_final);
	} else if(codigo==3){
		aumento = salario_inicial * 20/100;
		salario_final = salario_inicial + aumento;
		printf("Cargo: Caixa\nValor do aumento: %.2f \nNovo salario: %.2f",aumento,salario_final);
	} else if(codigo==4){
		aumento = salario_inicial * 10/100;
		salario_final = salario_inicial + aumento;
		printf("Cargo: Gerente\nValor do aumento: %.2f \nNovo salario: %.2f",aumento,salario_final);
	} else {
	
		aumento = 00;
		salario_final = salario_inicial + aumento;
		printf("Cargo: Diretor\nValor do aumento: %.2f \nNovo salario: %.2f",aumento,salario_final);
	}
	return 0;
}
