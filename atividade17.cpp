#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
     float a,b,c,Delta,x1,x2,real,img;
     printf("Insira o valor de a, b e c:\n");
     scanf("%f %f %f",&a,&b,&c);
     Delta = b*b - 4*a*c;
     if(Delta>=0.0){              // raízes reais.
          x1 = (-b + sqrt(Delta))/(2*a);
          x2 = (-b - sqrt(Delta))/(2*a);
          printf("raizes x1= %f, x2= %f\n",x1,x2);
     }
     else{                           // raízes imaginárias.
          real = -b/(2*a);
          img  = sqrt(-Delta)/(2*a);
          printf("raizes x= %f +- %fi\n",real,img);
     }
     return 0;
}
