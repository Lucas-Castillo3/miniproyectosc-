#include <stdlib.h>
#include <stdio.h>
int main()
{
int a,b,resul, op=1;
while (op==1){
printf ("\n igresa un numero ");
scanf ("%i", &a);
printf ("\n ingresa otro numero ");
scanf ("%i", &b);
if (a%2==0 && b%2==0){
	resul=a+b;
}

else if (a%2!=0 && b%2!=0){
	resul= a*b;
}

else {
	if (a>b){
		resul=a;
	}
	if (b>a){
		resul=b;
	}
}
printf ("\n El resultado es %i \n", resul);
if (a==b){
	printf ("\n los numeros son iguales \n");
	}
printf (" \n**********************************");
printf (" \n*desea continuar? SI (1)---NO (2)*");
printf (" \n**********************************\n\n\n");
scanf ("%i",&op);
}
system ("pause");
return 0;
}
