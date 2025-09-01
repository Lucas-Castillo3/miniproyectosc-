#include <iostream>
#include <string>

using namespace std;

void escribe(string s, int i)
{
	static int cont = 0 ;
	cont++;
	if(i==int(s.size())) // si i es == al tamaño del string
	{
		cout<<"[";
		cout<<s; // salidas!
		cout<<"]";
		cout<<" numero de invocaciones "<<cont<<endl;
		return;
	}
	//existen 2 posibles llamadas recursivas, el programa reconoce desde cual llamada esta pendiente el retorno.
	s[i]='0';
	escribe(s,i+1); // i aumenta en uno para pasar a la siguiente posicion y reducir la distancia con el final del string
	s[i]='1';
	escribe(s,i+1);
}

int main()
{
	int n=3;//n define el tamaño del string 
	cout<<"FUNCION QUE MUESTRA TODAS LAS COMBINACIONES DE 0 Y 1, CON UN LONGITUD DE 3, POSIBLES!"<<endl;
	string s(n,' ');//indica que el string esta vacio
	escribe (s,0);//0 para indicar que no hay nada antes.
}
