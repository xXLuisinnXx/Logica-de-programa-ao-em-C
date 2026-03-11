#include <stdio.h>
#include <stdlib.h>

int main(){
int dia,mes,ano,hora,min;
printf("Informe as horas:");
scanf("%d",&hora);
min = hora * 60;

printf("Informe o dia, mes e ano:\n");
scanf("%d %d %d",&dia,&mes,&ano);
if(mes==1){
	printf("%d/janeiro/%d\nMinutos: %d",dia,ano,min);
} else if(mes==2){
	printf("%d/fevereiro/%d\nMinutos: %d",dia,ano,min);
} else if(mes==3){
	printf("%d/março/%d\nMinutos: %d",dia,ano,min);
} else if(mes==4){
	printf("%d/abril/%d\nMinutos: %d",dia,ano,min);
} else if(mes==5){
	printf("%d/maio/%d\nMinutos: %d",dia,ano,min);
} else if(mes==6){
	printf("%d/junho/%d\nMinutos: %d",dia,ano,min);
} else if(mes==7){
	printf("%d/julho/%d\nMinutos: %d",dia,ano,min);
} else if(mes==8){
	printf("%d/agosto/%d\nMinutos: %d",dia,ano,min);
} else if(mes==9){
	printf("%d/setembro/%d\nMinutos: %d",dia,ano,min);
} else if(mes==10){
	printf("%d/outubro/%d\nMinutos: %d",dia,ano,min);
}else if(mes==11){
	printf("%d/novembro/%d\nMinutos: %d",dia,ano,min);
} else 
	printf("%d/dezembro/%d\nMinutos: %d",dia,ano,min);
}
