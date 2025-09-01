/* Integrante1: Lucas Roberto Castillo Santibáñez
   Fecha: Lunes 9 de junio
   Dev-C++ 5.11
*/
#include <iostream> //realmente con esta libreria fue suficienete las otras las agregue en caso de posibles fallas.
#include <stdio.h>
#include <stdlib.h>
#include "stack.h" // para acceder a la class Stack
using namespace std;
template<class T>       
void mostrarPilas(Stack<T> S)
{
    while(!S.Empty())
    {
        cout<<"["<<S.Pop()<<"]";
	}
}

int main()
{
    int i=0,op=1,a=99,j,n,aux,usu,opcion=1,k;
    Stack<int> Z[a]; // pila original
    Stack<int> S[a]; // pila copia en caso de ser usada
    //reduje el espacio de las pilas y la cantidad de pilas solo por un tema practico, luego se puede cambiar o asignar mas.
while (op==1) { // while creado para volver al menu cuantas veces se estime conveniente 
	cout<<endl<<endl<<"\t\t***********"<<endl;
	cout<<"\t\t* M E N U *"<<endl;
	cout<<"\t\t***********"<<endl;
	cout<<"opciones : \n";
	cout<<"=============================================================================\n";
	cout<<"|| [1] (a)ACCEDER AL INGRESO DE DATOS EN PARES (i,j)                       ||\n";
	cout<<"|| [2] (b)ELIMINACION DE DATOS CONTENIDOS EN UNA O VALORES DE ELLA (i,j,k) ||\n";
	cout<<"|| [3] MOSTRAR VALORES CONTENIDOS EN LAS PILAS                             ||\n";
	cout<<"|| [4] BORRAR TODO                                                         ||\n";
	cout<<"|| [5] SALIR                                                               ||\n";
	cout<<"=============================================================================\n\n";
	cin>>usu;
	system ("cls");
switch(usu){ // uso practico y orden
	while(opcion==1){ 
	case 1:
		cout<<"==============================================\n";
		cout<<"||EL VALOR DE ''i'' EL NUMERO DE PILA       ||\n";
		cout<<"||EL VALOR DE ''j'' DATO QUE INGRESA A PILAi||\n";
		cout<<"==============================================\n\n"; // indicaciones basicas
		cout << endl << "INGRESE PAR ORDENADO (i,j) \n";
		cout<<"i = ";
		cin>>i;
		cout<<"j = ";
		cin>>j;
  	  if(i>0){
  		  Z[i].Push(j);  //para ingresar datos.
		}
	
		if(i<0)
		{
			i = i*-1;
			while (!Z[i].Empty()){ //solo entra si es que no esta vacio.
				aux=Z[i].Pop(); // guardo el pop en un auxiliar
					if(aux!=j) // si el auxiliar es distinto de j entra
				{
					S[i].Push(aux);// ahora el auxiliar que es distinto de j lo guardo en mi pila copia y si j era igual simplemente es borrado
				}
			}
			while(!S[i].Empty())//entrara hasta que la pila deje este vacia   
			{
				Z[i].Push(S[i].Pop()); // pusho los datos de mi pila copia en la pila original
			}	
		
		}
		if(i==0)
		{
			op=0; // si i es igual a 0 cambio op a 0 pq asi se realiza el fin del proceso de entrada. 
		}
		if(op!=0){
			system("cls");
			cout<<"\nDESEA REALIZAR OTRA OPERACION \n"; // aca puedes tomar la decision de repetir la opcion 1 del menu cuantas veces quieras.
			cout<<"[1] SI \n[2] NO \n";
			cin>>opcion;
			system("cls");
		}
	}	
	break;
	case 2:
		cout<<"=========================================================================\n";
		cout<<"||EL VALOR DE ''i'' EL NUMERO DE PILA (A) PARA ELIMINAR                ||\n";
		cout<<"||EL VALOR DE ''j'' DATOS PARA BORRAR                                  ||\n";
		cout<<"||EL VALOR DE ''k'' DETERMINA SI TODOS LOS DATOS ERAN BORRADOS O NO    ||\n";
		cout<<"=========================================================================\n\n";
		cout<<"=========================================================================\n";
		cout<<"||SI K = -1 TODOS LOS ELEMENTOS DE LA PILAi SERAN ELIMINADOS           ||\n";
		cout<<"||SI K =  0 TODOS LOS ELEMENTOS DE VALOR j SERAN ELIMINADOS DE LA PILAi||\n";
		cout<<"=========================================================================\n\n";//instrucciones (de como lo entendi)
		cout << endl << "INGRESE(i,j,k)\n";
		cout<<"i = ";
		cin>>i;
		cout<<"j = ";
		cin>>j;
		cout<<"k = ";
		cin>>k;
		if (k==-1)
		{
		cout<<"TODOS LOS VALORES DE LA PILA ["<<i<<"] SERAN ELIMINADOS"<<endl;
			while(!Z[i].Empty()){
				Z[i].Pop(); //se eliminaran todos los datos de la pila especifica
			}
		cout<<"ELIMINACION COMPLETA...\n";
			}
		
		if(k==0)
		{
		cout<<"TODOS LOS ELEMENTOS DE VALOR"<<j<<" DE LA PILA ["<<i<<"] SERAN ELIMINADOS"<<endl;
			while (!Z[i].Empty()){
				aux=Z[i].Pop();
					if(aux!=j)
				{
					S[i].Push(aux);
				}
			}
			while(!S[i].Empty())
			{
				Z[i].Push(S[i].Pop());
			}
			cout<<"ELIMINACION COMPLETA...\n"; // el mismo proceso del caso 1 se repite en este punto "if (k==0)
		}
		
		break;	
	case 3:
		cout<<"[DATOS CONTENIDOS EN CADA PILA]\n"; // la opcion 3 la agregue para que compruebes cuantas veces quieras que los datos cambiaron o se mantienen
		for(i=1;i<a;i++){
			if(!Z[i].Empty()){
			cout<<"\nPILA nro."<<i<<"-->";
			mostrarPilas(Z[i]);
			}
		}
		break;
	case 4:
		system ("cls"); 
		for(i=0;i<a;i++)
		{
			if(!Z[i].Empty()){
			Z[i].Pop();
			cout<<"VALORES DE LA PILA ["<<i<<"] FUERON ELIMINADOS"<<endl;} // elimina todos los valores de todas las pilas. 
		}
		break;
		
	case 5:
		system ("cls");
		cout<<"\t\t ADIOS!... \n";
		op=0; // finaliza completamente el programa, sin opcion para volver al menu.
		break;
	}
 }
 return 0;
}
	

	
	



    


