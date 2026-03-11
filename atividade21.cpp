#include <stdio.h>
#include <stdlib.h>

int main(){
	int codigo_carga, codigo_estado;
	float peso_t, peso_kg,preco_kg,imp,imp_final,preco_final;
	
	printf("Digite o peso em toneladas:\n");
	scanf("%f",&peso_t);
	printf("Digite o codigo do estado:\n");
	scanf("%d",&codigo_estado);
	
	peso_kg= 1000* peso_t;
	switch(codigo_estado){
		case 1:{
			printf("Insira o codigo de carga:\n");
			scanf("%d",&codigo_carga);
			if(codigo_carga>=10 && codigo_carga<=20){
				preco_kg= peso_kg *100;
				imp_final= preco_kg * 35/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else if(codigo_carga>=21 && codigo_carga<=30){
				preco_kg= peso_kg *250;
				imp_final= preco_kg * 35/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else if(codigo_carga>=31 && codigo_carga<=40){
				preco_kg= peso_kg *340;
				imp_final= preco_kg * 35/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else {
				printf("Codigo de carga invalido");
			}
			break;
		}
		case 2:{
			printf("Insira o codigo de carga\;\n");
			scanf("%d",&codigo_carga);
			
			if(codigo_carga>=10 && codigo_carga<=20){
				preco_kg= peso_kg *100;
				imp_final= preco_kg * 25/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else if(codigo_carga>=21 && codigo_carga<=30){
				preco_kg= peso_kg *250;
				imp_final= preco_kg * 25/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else if(codigo_carga>=31 && codigo_carga<=40){
				preco_kg= peso_kg *340;
				imp_final= preco_kg * 25/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else {
				printf("Codigo de carga invalido");
			}
			break;
		}
		case 3:{
			printf("Insira o codigo de carga:\n");
			scanf("%d",&codigo_carga);
			if(codigo_carga>=10 && codigo_carga<=20){
				preco_kg= peso_kg *100;
				imp_final= preco_kg * 15/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else if(codigo_carga>=21 && codigo_carga<=30){
				preco_kg= peso_kg *250;
				imp_final= preco_kg * 15/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else if(codigo_carga>=31 && codigo_carga<=40){
				preco_kg= peso_kg *340;
				imp_final= preco_kg * 15/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else {
				printf("Codigo de carga invalido");
			}
			break;
		}
		case 4: {
			printf("Insira o codigo de carga:\n");
			scanf("%d",&codigo_carga);
			if(codigo_carga>=10 && codigo_carga<=20){
				preco_kg= peso_kg *100;
				imp_final= preco_kg * 5/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else if(codigo_carga>=21 && codigo_carga<=30){
				preco_kg= peso_kg *250;
				imp_final= preco_kg * 5/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else if(codigo_carga>=31 && codigo_carga<=40){
				preco_kg= peso_kg *340;
				imp_final= preco_kg * 5/100;
				preco_final= preco_kg - imp_final;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: %.2f\nValor total: %.2f",peso_kg,preco_kg,imp_final,preco_final);
			} else {
				printf("Codigo de carga invalido");
			}
			break;
		}
		case 5:{
			printf("Insira o codigo de carga:\n");
			scanf("%d",&codigo_carga);
			if(codigo_carga>=10 && codigo_carga<=20){
				preco_kg= peso_kg *100;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: 0\nValor total: %.2f",peso_kg,preco_kg,preco_kg);
			} else if(codigo_carga>20 && codigo_carga<=30){
				preco_kg= peso_kg *250;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: 0\nValor total: %.2f",peso_kg,preco_kg,preco_kg);
			} else if(codigo_carga>30 && codigo_carga<=40){
				preco_kg= peso_kg *340;
				printf("Peso da carga em kg: %2.f\nPreco da carga: %.2f\nValor do imposto: 0\nValor total: %.2f",peso_kg,preco_kg,preco_kg);
			} else {
				printf("Codigo de carga invalido");
			}
			break;
		}
		default :printf("Codigo de estado invalido");
	}
	return 0;
}
