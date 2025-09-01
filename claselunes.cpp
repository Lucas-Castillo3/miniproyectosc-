#include<stdio.h>
#include<iostream>
#include<conio.h>
#include<stdlib.h>

using namespace std;
//VARIABLE CT PARA REALIZAR UN CONTEO DE BYTES
//CADA VARIABLE PERTENECE A UNA LLAMADA
int factorial (int n,int ct)//4
{
	int rt;//4-> variable local
	cout<<"||*****************||"<<endl;
	cout<<"||LLAMADA A FUNCION||"<<endl;
	cout<<"||*****************||"<<endl;
	cout<<"VALOR DE VARIABLE n="<<n<<endl;
	cout<<"Espacio de memoria usado en ejecucion: 12 bytes"<<endl;
	cout<<"Espacio total de memoria (stack): "<< ct*12<<"bytes"<< endl;
	cout<<"LLAMADA Nro= "<<ct<<endl<<endl;
	system("pause");
	
	if(n==0){
		cout<<"COMIENZO DE RETORNO A FUNCIONES EN ESPERA"<<endl<<endl;
		rt=1;
	}
	else{
		rt=n*factorial(n-1,ct+1);}
		cout<<"||**********||"<<endl;
		cout<<"||RETORNANDO||"<<endl;
		cout<<"||**********||"<<endl;
		cout<<"VALOR DE n="<<n<<endl;
		cout<<"VALOR DE RETORNO="<<rt<<endl;
		cout<<"LIBERANDO 12 BYTES"<<endl<<endl;
	
	return rt;//4.-> dr 4 bit (cada llama 12 bytes)// RETORNO
}

int main()
{
	int fact,aux;
	cout<<"Factorial de: ";
	cin>>fact;
	aux=fact;
	cout<<"LLAMDA A FUNCION RECURSIVA"<<endl<<endl;
	fact=factorial(fact,1);//LLAMDA
	cout<<"REGRESO A MAIN"<<endl;
	cout<<aux<<" FACTORIAL ES: "<<fact;
}
