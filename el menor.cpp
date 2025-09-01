// 3 numeros y encontrar el menor ( pueden ser distintos o iguales)

#include <stdlib.h>
#include <stdio.h>

int main ()
{ int a,b,c;
	printf ("ingrese dato 1: \t");
		scanf ("%i",&a);
	printf ("ingrese dato 2: \t");
		scanf ("%i",&b);
	printf ("ingrese dato 3: \t");
		scanf ("%i", &c);	
	if (a>b && b>c || a==b && b>c ){
		printf ("El numero de menor es : %i \n", c);
	}
	if (a>b && b<c || a==c && c>b) {
		printf ("El numero de menor es : %i \n", b);
	}
	if (a<b && b<c || a<b && b==c ) {
		printf ("El numero de menor es : %i \n", a);
	}
	if (a==b && b<c){
		printf ("%i y %i son iguales y los menores \n", a,b); // c mayor 
	}
	if (a>b && b==c){
		printf ("%i y %i son iguales y los menores \n",b,c); // a mayor
	}
	if(a==c && c<b){
		printf ("%i y %i son iguales y los menores \n",a,c); // b mayor
	}
	if (a==b && b==c){
		printf ("NO existe numero menor \n");
	}
	system ("pause");
	return 0;
}
