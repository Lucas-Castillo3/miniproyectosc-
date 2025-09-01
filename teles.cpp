#include <stdio.h>
#include <stdlib.h>

 int main ()
 {
   int opcion=1, n, precio=0, sumpre, pul, tipo ,contLCD=0, contPUL=0, suma=0, contLED, aux=0, b;
   float prom;
 while (opcion==1) 
 { 
   precio=0;
   pul=0;
   tipo=0;
   
   printf("[1]Ingresar un televisor: \n");
   printf("[2]Resultados: \n");
   scanf("%d",&opcion);
   
   if(opcion==1)
   {
       printf("Ingrese el precio del televisor: ");
       scanf("%d",&precio);
      
       printf("Ingrese las pulgadas del televisor: ");
       scanf("%d",&pul);
       
       if (pul>=20 && pul<=52) 
       {
           contPUL++;
           suma=suma+precio;
           prom=suma/contPUL;
       }
       
       printf("Ingrese el tipo de televisor: ");
       printf("[1]LED");
       printf("[5]LCD");
       printf("[8]Tradicional");
       scanf("%d",&tipo);
       
       if (tipo==5)
       {
           contLCD++;   
       }
       if(precio>299.999 && tipo==1)
       {
           contLED++;
       }
         
       if (precio>aux)
       {
       aux=precio;
       b=pul;
       }
   }
 }
      
        
        printf ("\t cantidad de LCD= %i \n", contLCD);
        printf ("\t promedio de los precios de los televisores que estan en el rango (20,52)= %f \n", prom);
        printf ("\t cantidad de televisores con valor sobre $299.999= %i \n", contLED);
        printf ("\t cantidad de pulgadas del televisor mas caro=%i \n",b);
        
     
     system ("pause");
     return 0;   
}       
  
