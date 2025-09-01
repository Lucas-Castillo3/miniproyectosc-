
#include<stdlib.h>
#include <stdio.h>

int facto (int n)
{
if (n==0)
return 1;
else
return facto(n-1)*n;
}

int multipli (int a, int b)
{
if (b==0)
return 0;
else
return multipli(a,b-1)+a;
}
int pote (int a, int b)
{
if(b==0)
return 1;
else
return pote(a,b-1)*a;
}
int suma (int n)
{
if (n==0)
return 0;
else
return suma (n-1)+n;

}

int fibo (int n)
{
	int a=1 , b=1,c=0;
	if (n==0|| n==1)
	{
		return 0;
	}
	if (n==2)
	{
		return 1;	
	}
	while (n>=3) {
	c=a+b;
	a=b;
	b=c;
	n--;
	}
	return c;
	}


int wallis(int n)
{

}
int main (){
int i=1;

while (i==1)
{
int op;
system ("cls");
system ("color 02");
printf ("\t\t***********\n");
printf ("\t\t* M E N U *\n");
printf ("\t\t***********\n\n");

printf (" \a\a \t\t Opciones\n\n");
printf ("\t[1] Factorial\n");
printf ("\t[2] Multiplicacion\n");
printf ("\t[3] Potencia\n");
printf ("\t[4] Suma\n");
printf ("\t[5] Fibonacci\n");
printf ("\t[6] Wallis\n");
printf ("\t[9] SALIR\n\n");
printf ("ingrese opcion: \t");
scanf ("%d", &op);

switch (op){

case 1: system ("cls");
int n;
int factorial;
printf ("\t\t*******************\n");
printf ("\t\t*F A C T O R I A L*\n");
printf ("\t\t*******************\n\n");
printf ("Ingrese un numero: \t");
scanf ("%d", &n);
printf ("\n %d != %d \n\n",n,facto(n));
printf("desea realizar otra operacion? \n");
printf("SI[1]----NO[2]\n\n");
scanf("%d", &i);
system ("pause");
break;

case 2: system ("cls");
int a,b;
printf ("\t\t\a*****************************\n");
printf ("\t\t*M U L T I P L I C A C I O N*\n");
printf ("\t\t*****************************\n\n");
printf ("ingrese valores que desea multiplicar\n\n");
printf("valor 1: \t");
scanf ("%d", &a);
printf ("\n valor 2: \t");
scanf ("%d", &b);
printf ("\ael producto de la multiplicacion es: %d \n\n", multipli(a,b));
printf("desea realizar otra operacion? \n");
printf("SI[1]----NO[2]\n\n");
scanf("%d", &i);
system ("pause");
break;

case 3: system ("cls");
printf ("\t\t\a*****************\n");
printf ("\t\t*P O T E N C I A*\n");
printf ("\t\t*****************\n\n");
printf ("ingrese el valor de la base:\t");
scanf ("%d",&a);
printf ("ingrese el valor del exponente:\t");
scanf ("%d", &b);
printf ("resultado de la potencia es %d \n",pote(a,b));
printf("desea realizar otra operacion? \n");
printf("SI[1]----NO[2]\n\n");
scanf("%d", &i);
system ("pause");
break;

case 4: system ("cls");
printf ("\t\t\a*********\n");
printf ("\t\t*S U M A*\n");
printf ("\t\t*********\n\n");
printf ("Retorna la suma de los n primeros numeros\n");
printf("ingrese n");
scanf ("%d", &a);
printf ("el resultado de la suma de los n primeros numeros es : %d", suma(a));
printf("desea realizar otra operacion? \n");
printf("SI[1]----NO[2]\n\n");
scanf("%d", &i);
system ("pause");
break;

case 5: system ("cls");
printf ("\t\t\a*******************\n");
printf ("\t\t*F I B O N A C C I*\n");
printf ("\t\t*******************\n\n");
printf ("Retorna la suma de los n primeros numeros de la serie de fibonacci\n");
printf("ingrese n");
scanf ("%d", &a);
printf ("el resultado de la suma de los n primeros numeros es : %d", fibo(a));
printf("desea realizar otra operacion? \n");
printf("SI[1]----NO[2]\n\n");
scanf("%d", &i);
system ("pause");
break;

case 6: system ("cls");
printf ("\t\t\a*************\n");
printf ("\t\t*W A L L I S*\n");
printf ("\t\t*************\n\n");
printf ("Retorna la suma de los n primeros numeros de la serie de wallis\n");
printf("ingrese n");
scanf ("%d", &a);
printf ("el resultado de la suma de los n primeros numeros es : %d", wallis(a));
printf("desea realizar otra operacion? \n");
printf("SI[1]----NO[2]\n\n");
scanf("%d", &i);
system ("pause");
break;

case 9: system ("cls");
printf ("\a\a\a chao");
i=0;
break;
}
}
}
