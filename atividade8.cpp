#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
	float opc, n1, n2, final;
	
	printf("1. Somar dois numeros\n2. Raiz quadrada de um numero\nDigite a opçao desejada ->\n");
	scanf("%f",&opc);
	
	if(opc==1){
		printf("Digite os dois numeros para somar:\n");
		scanf("%f %f",&n1,&n2);
		final = n1 + n2;
		printf("Resultado: %d",final);
	} else{
		printf("Informe o numero para calcular a raiz quadrada: \n");
		scanf("%f",&n1);
		final = sqrt(n1);
		printf("Resultado: %.2f",final);
}
	return 0;
}
