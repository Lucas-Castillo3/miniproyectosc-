#include <stdlib.h>
#include <stdio.h>

int main()
{int pos=1,res2=0,usu=0,res1=7,suma=0,cons=9,pos1=1;

	printf ("ingrese la cantidad de numeros que desea conocer de la secuencia\n");
	scanf ("%i",&usu);

while(pos<=usu){
	if(pos%2!=0){
		res1=pos*res1;
		printf ("\n %i=%i \n ",pos,res1);
		pos=pos+1;
		suma=suma+res1;
	}
	else {
		if(pos==2) {
			printf ("\n %i=%i \n", pos,cons);
			pos=pos+1;
			suma=suma+cons;
		}
		else {
		res2=cons*pos;
		printf ("\n %i=%i \n", pos,res2);
		pos=pos+1;
		suma=suma+res2;
	    }
	}
	
}
printf("\n la suma de los numeros solicitados es= %i \n", suma);
system ("pause");
return 0;
}
