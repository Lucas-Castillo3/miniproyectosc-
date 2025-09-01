#include <stdio.h>
#include <stdlib.h>



void main(1)
{ float radio;
float PI=3.1416 ; printf("Ingrese el radio") ;
scanf("%f", &radio) ;
printf("Perimetro=%f\n", 2*PI*radio);
printf("Area=%f\n", PI*radio*radio);
}
float PI=3.1416 ;
float perimetro(float r)
{ return 2*PI*r;
}
float area(float r)
{ return PI*r*r;
}
void main()
{ float radio;
printf("Ingrese el radio") ; scanf("%f", &radio) ; printf("Perimetro=%f\n", perimetro(radio));
printf("Area=%f\n", area(radio));
}

