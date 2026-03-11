#include <stdio.h>
#include <stdlib.h>
int main(){



	int d1,m1,a1; 
	int d2,m2,a2;

	printf("Insira a primeira data:\n");
	scanf("%d/%d/%d",&d1,&m1,&a1);
	printf("Insira a segunda data:\n");
	scanf("%d/%d/%d",&d2,&m2,&a2);

	if(a1>a2 || (a1==a2 && m1>m2) || (a1==a2 && m1==m2 && d1>d2))
     printf("Data1 é maior!\n");
	else if(a1==a2 && m1==m2 && d1==d2)
     printf("Datas são iguais!\n");
	else
     printf("Data2 é maior!\n");

return 0;
}
