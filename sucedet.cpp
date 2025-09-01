// Lucas Castillo y Javiera  González.
 
 #include <stdlib.h>
 #include <stdio.h>
 
//funciones primos, par, impar
    
int primo (int n) {
    int cd,i;
        cd=0;
        i=1;
    while (i<=n){       
    if(n%i==0)
      cd=cd+1;
    	i=i+1;
      }
  
      if(cd==2)
    	return 1; // si es primo 
        return 0; // no primo
    }
    
int par (int n){ 
  int i;
  i=2;
  if(n%i==0 && n!=0)
  return 0; // si es par
  return 1; // si es impar
}
//programa principal.

int main (){

  int ante, i, usu, m, multi, contador,op=1; // "m" es auxiliar e "i" un contador 
  float suce;
  while (op==1){
  	
  printf ("\t S U C E S I O N  D E  F I B O N A C C I  \n ");
  printf (" \t\t Los n primeros numeros=");
  scanf ("%i" , &usu);
    contador=0;  
    i=2; // porque los 2 primeros numeros serán 0 y 1 siempre.
    ante=0;
    suce=1;
 while (usu>0){
  
// sucesion sin "cambios"
 printf("\t Sucesion=0\n");
 printf("\t Sucesion=1\n");
    
	while(i<usu){
    m=ante+suce;
	printf("\t Sucesion=%i\n",m);
 	ante=suce;
  	suce=m;
  	i=i+1;
 	}
    
// "cambios"
 printf ("\n\n\t V A R I A C I O N!!  D E  L A  S U C E S I O N  D E  F I B O N A C C I  \n ");
 printf ("\n\t\t 1) Los numeros primos se igualan a 0 (independiente de si es par o impar).\n\t\t 2) Los pares se elevan a 2. \n\t\t 3) Los impares se dividen por 2.\n\n");
//reset variables
 i=1;
 ante=0;
 suce=1;
 while(i<usu){
 	
 	if (i==1){
 	 printf ("\t Sucesion n %i= 0\n",i);
	 } 	
// si es primo el numero se iguala a 0 independiente si es par o impar.
  if(primo(suce)==1) 
	printf("\t Sucesion n %i= 0\n",i+1);
	
// realizará esto solo si no es primo.
else if(primo(suce)==0) {
	
  if(par(suce)==0){
    multi=suce*suce;
    printf("\t Sucesion n %i= %i\n",i+1,multi);}   
  else
    printf("\t Sucesion n %i= %f\n",i+1,suce/2); 
}
// operacion para que la secuencia avance.
  m=ante+suce;
  ante=suce;
  suce=m;				  
  i=i+1; // aumento del contador
  
  }
 usu=0;
}
  printf ("\n\n\t DESEA CONTINUAR?... \n");
  printf ("\t SI(1)------NO(2)");
  scanf ("%i", &op);
}
 
 system ("pause");
 return 0; 
 }



