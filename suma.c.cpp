#include <stdlib.h>
#include <stdio.h>

int main()
{
	int a,b,c,d,e,sum;
	
	printf ("ingrese valor del primer numero: \n");
	scanf("%i", &a);
	printf ("ingrese valor del segundo numero: \n");
	scanf("%i", &b);
	printf ("ingrese valor del tercero numero: \n");
	scanf("%i", &c);
	printf ("ingrese valor del cuarto numero: \n");
	scanf("%i", &d);
	printf ("ingrese valor del quinto numero: \n");
	scanf("%i", &e);
	sum==0;
	
	if(a%2!=0){
		sum=a+sum;
	}

	if(b%2!=0){
		sum=b+sum;
	}

	if(c%2!=0){
		sum=c+sum;
	}

	if(d%2!=0){
		sum=d+sum;
	}

	if(e%2!=0){
		sum=e+sum;
	}
	printf("%i", sum);
	system ("pause");
	return 0;
}
