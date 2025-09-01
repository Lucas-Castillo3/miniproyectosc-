#include <stdio.h>
#include <stdlib.h>


int main()
{
    float a,p,x,d;
    printf("ingrese peso: ");
    scanf("%f",&p);
    printf("ingrese altura (en metros punto centimetros): ");
    scanf("%f",&a);
    d=(a*a);
    x=p/d;
    
    if (x<18){
        printf("\n estas bajo peso\n");
    }

    if(x>18&&x<25)
    { 
        printf("\n Su peso es normal\n");
    }
    if(x>=25&&x<=29)
    {
        printf("\n tienes sobrepeso \n");
    }
    if(x>=30)
    {
        printf("\n Obecidad \n");
    }
    printf("su imc es: %f ",x);
}