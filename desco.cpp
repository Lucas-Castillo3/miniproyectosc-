#include <stdlib.h>
#include <stdio.h>


int main (){
	int exp=0, descom=0, resto=0, resul=0, aux=0, n;
	printf ("numero");
	scanf ("%i", &n);
	
	aux=n;
	
while (aux>0){
	aux=aux/10;
	exp=exp+1;}
	
printf ("%i", exp);

return 0;
	
}
	


