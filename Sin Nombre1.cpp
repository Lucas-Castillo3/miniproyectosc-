#include <stdlib.h>
#include <stdio.h>

int main (){
	int usu, contador, contador2, num;
	contador=0;
	contador2=0;
	
		printf ("ingrese la cantidad de numeros positivos \n");
		scanf ("%i", &usu);
	
	while (usu<=contador){
		
	if (usu<=0){
		printf ("ingrese la cantidad de numeros positivos. mayores a 0 \n");
		scanf ("%i", &usu);}
		
		printf ("escriba un numero \n");
		scanf ("%i", &num);
						
		if (num>0){
			contador=contador+1;
		}
		if (num<=0){
			contador2=contador2+1;
		}
		printf ("la cantidad de numeros ingresados es %i, de ellos %i son enteros positivos", contador2, contador);	
	}
	system ("pause");
	return 0;
	}
