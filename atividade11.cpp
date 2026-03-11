#include <stdio.h>
#include <stdlib.h>
int main(){
	int hora_inicial,minuto_inicial;
	int hora_final,minuto_final;
	int inicio_total_min, final_total_min;
	int duracao_total;
	int horas_total, min_total;
	
	printf("Informe o horario do inicio do jogo:\n");
	scanf("%d:%d",&hora_inicial,&minuto_inicial);
	
	printf("Informe o horario do fim do jogo:\n");
	scanf("%d:%d",&hora_final,&minuto_final);
	
	
	inicio_total_min =(hora_inicial * 60) + minuto_inicial;
	final_total_min = (hora_final * 60) + minuto_final;
	
	if(final_total_min<=inicio_total_min){
		duracao_total= (final_total_min + 1440) - inicio_total_min;
		
	} else {
		duracao_total = final_total_min - inicio_total_min;
}	
	horas_total = duracao_total/60;
	min_total = duracao_total%60;
	
	printf("A duraçao do jogo foi de %d:%d ",horas_total,min_total);
	return 0;
}
