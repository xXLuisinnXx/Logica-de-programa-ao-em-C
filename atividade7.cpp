#include <stdio.h>
#include <stdlib.h>

int main(){
	int i;
	float a, b, c;
	
	printf("Digite tres numeros reais:\n");
	scanf("%f %f %f",&a,&b,&c);
	printf("Qual o valor de I? 1, 2 ou 3?");
	scanf("%d",&i);
	if(i==2){
		if(a>b && a>c){
			if(b>c){
			printf("Ordem dos numeros: %.2f %.2f %.2f",a,b,c);
			}else
				printf("Ordem dos numeros: %.2f %.2f %.2f",a,c,b);
			
		} else if(b>a && b>c){
			if(a>c)
				printf("Ordem dos numeros: %.2f %.2f %.2f",b,a,c);
			 else
				printf("Ordem dos numeros: %.2f %.2f %.2f",b,c,a);
		} else 
			if(b>a)
				printf("Ordem dos numeros: %.2f %.2f %.2f",c,b,a);
			 else
				printf("Ordem dos numeros: %.2f %.2f %.2f",c,a,b);
	} 
	else if(i==1){
		if(a>b && a>c){
			if(b>c)
				printf("Ordem dos numeros: %.2f %.2f %.2f",c,b,a);
			 else
				printf("Ordem dos numeros: %.2f %.2f %.2f",b,c,a);
		} else if(b>a && b>c){
			if(a>c)
				printf("Ordem dos numeros: %.2f %.2f %.2f",c,a,b);
			 else
				printf("Ordem dos numeros: %.2f %.2f %.2f",a,c,b);
		} else 
			if(b>a)
				printf("Ordem dos numeros: %.2f %.2f %.2f",a,b,c);
			 else
				printf("Ordem dos numeros: %.2f %.2f %.2f",b,a,c);
	} else
		if(a>b && a>c){
			printf("Ordem dos numeros: %.2f %.2f %.2f",b,a,c);
		} else if(b>c && b>a){
			printf("Ordem dos numeros: %.2f %.2f %.2f",a,b,c);
		} else
			printf("Ordem dos numeros: %.2f %.2f %.2f",b,c,a);
	return 0;
}
