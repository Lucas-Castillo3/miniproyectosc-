#include <stdlib.h>
#include <stdio.h>

int main (){
	int a=345;
	int b= 783;
	int c=a+b*2;
	
	int n=2345;
	int m=123;
	int r=n%m+n/m;
	
	int resultado= (23456/100)%100;
	
	int incong= 2345;
	int aux1= incong/1000;
	int aux2= (incong%1000)/10;
	int retorno=(incong%10)*1000+aux2*10+aux1;
	
	int x=5;
	int y=-7;
	int z=5;
	int aux;
	
	if (x<y){
		aux=x;
	}
	else {
		aux=y;
	}
	
	if (z<aux){
		aux=c;
	}
	
	float result=7.0/2+100;
	
	int resto= 37%2;
	
	
	printf ("\n %i \n %i \n %i \n %i \n %i \n %f \n %i \n", c,r, resultado, retorno, aux, result,resto);
	
	system ("pause");
	return 0;
}
