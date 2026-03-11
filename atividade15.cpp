#include <stdio.h>
#include <stdlib.h>

int main(){
	float salario_inicial, horas_trabalhadas, numero_dependentes, horas_extras, valor_hora, salario_mes, salario_bruto, salario_liquido,extra;

	printf("Informe o salario minimo: \n");
	scanf("%f",&salario_inicial);
	printf("Informe as horas trabalhadas: \n");
	scanf("%f",&horas_trabalhadas);
	printf("Informe o numero de dependentes: \n");
	scanf("%f",&numero_dependentes);
	printf("Informe a quantidade de horas extras:\n");
	scanf("%f",&horas_extras);
	
	valor_hora= salario_inicial/5;
	salario_mes= horas_trabalhadas * valor_hora;
	extra= horas_extras * (valor_hora*50/100);
	salario_bruto= salario_mes + (numero_dependentes * 32.0) + extra;
	
	if(salario_bruto>=200 &&salario_bruto<500){
		salario_liquido=salario_bruto -(salario_bruto*10/100);
	} else if(salario_bruto>500){
		salario_liquido=salario_bruto -(salario_bruto*20/100);
	} else {
		salario_liquido = salario_bruto;
	}
	
	if(salario_liquido<350){
		salario_liquido= salario_liquido+100;
		printf("Salario final: %.2f",salario_liquido);
	} else{
		salario_liquido=salario_liquido+50;
		printf("Salario final: %.2f\nValor da hora: %.2f\nSalario do mes: %.2f\nSalario bruto: %.2f Horas extras: %2.f",salario_liquido,valor_hora,salario_mes,salario_bruto,extra);
	}
	return 0;
}
