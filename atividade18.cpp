#include <stdio.h>
#include <stdlib.h>

int main(){
	float x,y,z;
	printf("Digite o valor de X:\n");
	scanf("%f",&x);
	printf("Digite o valor de y:\n");
	scanf("%f",&y);
	printf("Digite o valor de z:\n");
	scanf("%f",&z);
	
	if((x>y+z)||(y>x+z)||(z>x+y)){
		printf("Nao e possivel formar um triangulo");
	} else if(x==y && x==z && y==z){
		printf("O triangulo e equilatero");
	} else if(x==y || x==z || z==y){
		printf("O triangulo e isosceles");
	} else {
		printf("O triangulo e escaleno");
	}
	return 0;
}
