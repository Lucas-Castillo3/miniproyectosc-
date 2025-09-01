#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <iostream>
#include <ctype.h>

using namespace std;
typedef int matriz[100][100];
typedef int vector[100];
void imprimirmatrizC(matriz, vector);
void imprimirmatrizL(vector, int);
void crearmatriztriangular();
void linealizar(matriz, int);
void imprimirconjuntos(int, int);
bool reconocerBNF(char);
void linealizar(matriz, int);
void C1(int);
void C2(int);
void CORRUTINAS();

// FUNCIONES SOLICITADAS PARA LA PARTE N�1
bool reconocerBNF(char c[])
{
	int i = 0, cont = 0;
	char a;
	for (i = 0; i < 100; i++)
	{
		a = c[i];

		if (cont % 2 == 0)
		{
			if (isalpha(a))
			{
				return false;
			}
		}

		if (cont % 2 != 0)
		{
			if (!isalpha(a))
			{
				return false;
			}
		}
		a = c[i + 1];
		if (a == NULL)
		{
			i = 100;
		}
		cont++;
	}
	return true;
}
// FUNCIONES SOLICITADAS PARA LA PARTE N�2
typedef struct valor
{
	int datoA;

} valor;
void semanticadepunteros(valor &dato1)
{
	int *puntero, copia1;
	cout << "\t\tSemantica de punteros" << endl;
	dato1.datoA = 5;
	cout << "el valor inicial del primer dato es: " << dato1.datoA << endl;
	puntero = &dato1.datoA;
	copia1 = dato1.datoA;
	cout << "La copia del primer dato es: " << copia1 << endl;
	cout << "El puntero apunta a : " << *puntero << endl;
	dato1.datoA = 7;
	cout << "El nuevo valor de la primera variable es: " << dato1.datoA << endl;
	cout << "El valor de puntero es: " << *puntero << endl;
	cout << "El valor de la copia es: " << copia1 << endl;
	cout << "Las direcciones de memoria de la varible y el puntero de ella son las mismas" << endl;
	cout << "Variable: " << &dato1.datoA << endl
		 << "Su puntero: " << puntero << endl;
	cout << "La direccion de memoria de la copia de la variable es distinta" << endl;
	cout << "copia: " << &copia1 << endl;
}
// FUNCIONES SOLICITADAS PARA LA PARTE N�3
void linealizar(matriz triangulo, int op)
{
	int i, j, k = 0, n = 5, m = 5, aux = 0;
	vector v;

	if (op == 0)
	{
		crearmatriztriangular();
	}
	imprimirmatrizC(triangulo, v);

	cout << endl
		 << "Representacion Unidimensional" << endl;
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < m; j++)
		{
			aux = triangulo[i][j];

			if (aux != 0)
			{
				v[k] = aux;
				imprimirmatrizL(v, k);
				k++;
			}
		}
	}
}
void imprimirmatrizC(matriz triangulo, vector v)
{
	int i, j, m = 5, n = 5;

	for (i = 0; i < n; i++)
	{
		for (j = 0; j < m; j++)
		{
			if (triangulo[0][0] != 0)
			{
				cout << triangulo[i][j] << " ";
			}
		}
		cout << endl;
	}
}
void imprimirmatrizL(vector v, int i)
{
	if (v[i] != NULL)
		cout << "[" << v[i] << "]" << " ";
}
void crearmatriztriangular()
{
	int m = 5, n = 5, i, j, cont = 1;
	matriz triangulo;

	for (i = 0; i < n; i++)
	{
		for (j = 0; j < m; j++)
		{
			if (i > 0 && j < i)
			{
				triangulo[i][j] = 0;
			}
			if (j >= i)
			{
				triangulo[i][j] = cont;
				cont++;
			}
		}
		cont = 1;
	}
	linealizar(triangulo, 1);
}
// FUNCIONES SOLICITADAS PARA LA PARTE N�4
void imprimirconjuntos(int muestra[], int n, int cont)
{
	int i;

	cout << "{";
	for (i = 0; i < n; i++)
	{
		if (muestra[i] != NULL)
		{
			cout << muestra[i] << " ";
		}

		if (muestra[i] == 0 && cont == 0)
		{
			cout << muestra[i] << " ";
			cont = 1;
		}
	}
	cout << "}";
}
void Union(int T[], int A[], int n, int *muestra)
{
	int i, j, cont = 0, cont1 = 16;
	for (i = 0; i < 16; i++)
	{
		muestra[i] = T[i];
	}
	for (i = 0; i < n; i++)
	{
		if (A[i] >= 16 || A[i] < 0)
		{
			muestra[cont1] = A[i];
			cont1++;
		}
	}

	if (cont1 >= 16)
	{
		imprimirconjuntos(muestra, cont1, 0);
	}
	else
	{
		imprimirconjuntos(muestra, cont1 - 1, 0);
	}
}
int interseccion(int T[], int A[], int *muestra1)
{
	int i, j, cont = 0;
	for (i = 0; i < 16; i++)
	{
		for (j = 0; j < 50; j++)
		{
			if (T[i] == A[j])
			{
				muestra1[i] = T[i];
			}
		}
	}
}
int diferencia(int A[], int *muestra3, int n)
{
	int i, j, cont = 0;
	for (i = 0; i < n; i++)
	{
		if (A[i] < 0 || A[i] > 15)
		{
			muestra3[cont] = A[i];
			cont++;
		}
	}
}

void crearconjuntoT(int *resul, int N, int i)
{
	int aux = 0;

	while (aux < N)
	{
		resul[aux] = i;
		aux++;
		i++;
	}
}

// FUNCIONES SOLICITADAS PARA LA PARTE N�5

// FUNCIONES SOLICITADAS PARA LA PARTE N�6
void CORRUTINAS()
{
	int n;
	cout << "INICIO DE FUNCIONAMIENTO DE CORRUTINAS" << endl;
	cout << "La corrutina A mostrar� impar y corrutina B pares" << endl;
	C1(1);
}
void C1(int n)
{
	if (n == 1)
	{
		cout << "CORRUTINA A = " << n << endl;
		n = n * 2;
		C2(n);
	}
	if (n == 3)
	{
		cout << "CORRUTINA A = " << n << endl;
		n = n * 2;
		C2(n);
	}
	if (n == 7)
	{
		cout << "CORRUTINA A= " << n << endl;
		n = n * 2;
		C2(n);
	}
	if (n == 15)
	{
		cout << "CORRUTINA A = " << n << " Salida..." << endl;
	}
}

void C2(int k)
{
	if (k == 2)
	{
		cout << "CORRUTINA B = " << k << endl;
		k++;
		C1(k);
	}
	if (k == 6)
	{
		cout << "CORRUTINA B = " << k << endl;
		k++;
		C1(k);
	}
	if (k == 14)
	{
		cout << "CORRUTINA B= " << k << endl;
		k++;
		C1(k);
	}
}

int main(int argc, char **argv)
{
	int op2 = 1;

	int matriz[100][100], i = 0, a = 0, op, baseT[16], baseA[20], muestra[100], muestra1[100], muestra3[100], primero, ultimo, aux;
	char mando[100];
	cout << "[1]funcion destinada a reconocer secuencias descritas mediante las siguientes reglas BNF" << endl;
	cout << "[2]evidencia que la semantica de punteros no permite obtener copia de estructuras" << endl;
	cout << "[3]una matriz triangular y representacion unidimensional" << endl;
	cout << "[4]operaciones union, interseccion y diferencia aplicadas sobre conjuntos" << endl;
	cout << "[5]funcion recursiva doble" << endl;
	cout << "[6]comportamiento de dos corrutinas que interact�en entre si" << endl;
	cout << endl
		 << "ELIGA UNA OPCION: ";
	cin >> op;
	cout << endl;
	switch (op)
	{

		// parte 1
	case 1:
		cout << "[1]funcion destinada a reconocer secuencias descritas mediante las siguientes reglas BNF" << endl;
		cout << "<S>::=<D>| <D> <T>" << endl; // D = digito;
		cout << "<T>::=<L>| <L> <S>" << endl; // L = letra;
		cout << "<D>::=0|1|2|3|4|5|6|7|8|9" << endl;
		cout << "<L>::=a|b|c|d|�|z" << endl;

		cout << "ingrese secuencia. (ejemplo 5a3z9h):   ";
		cin >> mando;

		if (reconocerBNF(mando) == true)
		{
			cout << "***************************************" << endl;
			cout << "*Su secuencia cumple con la regla BNF.*" << endl;
			cout << "***************************************" << endl
				 << endl;
		}
		else
		{
			cout << "******************************************" << endl;
			cout << "*Su secuencia no cumple con la regla BNF.*" << endl;
			cout << "******************************************" << endl
				 << endl;
		}
		system("pause");
		system("cls");
		break;

		// parte 2
	case 2:
		cout << "[2]evidencia que la semantica de punteros no permite obtener copia de estructuras" << endl
			 << endl;
		valor c;
		semanticadepunteros(c);
		system("pause");
		system("cls");
		break;
		// parte 3
	case 3:
		cout << "[3]una matriz triangular y representacion unidimensional" << endl
			 << endl;
		linealizar(matriz, 0);
		system("pause");
		system("cls");
		break;
		// parte 4
	case 4:
		cout << "[4]operaciones union, interseccion y diferencia aplicadas sobre conjuntos" << endl;
		cout << "CREACION DE CONJUNTO BASE T..." << endl;
		crearconjuntoT(baseT, 16, 0);	 // mando a crear el conjunto base
		imprimirconjuntos(baseT, 16, 0); // el conjunto base es mostrado
		cout << endl
			 << "CONJUNTO CREADO..." << endl
			 << endl;
		cout << "CREA TU CONJUNTO..." << endl;
		cout << "(CONDICION 1) X mayor a: "; // doy al usuario la posibilidad de crear su conjunto
		cin >> primero;
		cout << "(CONDICION 2) X menor a: ";
		cin >> ultimo;
		a = ultimo - primero;					   // operacion para saber cuantos espacios ser�n necesarios
		crearconjuntoT(baseA, a - 1, primero + 1); // mando a crear el conjunto
		cout << "TU CONJUNTO FUE CREADO..." << endl;
		imprimirconjuntos(baseA, a - 1, 0);
		aux = a + 15;
		cout << endl
			 << endl
			 << "UNION DEL CONJUNTO BASE T Y EL CONJUNTO CREADO...";
		Union(baseT, baseA, aux, muestra); // envio los conjuntos y un arreglo muestra para guardar la union
		cout << endl;
		cout << endl
			 << endl
			 << "INTERSECCION DEL CONJUNTO BASE T Y EL CONJUNTO CREADO...";
		interseccion(baseT, baseA, muestra1); // envio los conjuntos y un arreglo muestra para guardar la interseccion
		imprimirconjuntos(muestra1, 49, 0);
		cout << endl
			 << endl
			 << "DIFERENCIA DEL CONJUNTO BASE T Y EL CONJUNTO CREADO...";
		diferencia(baseA, muestra3, aux);
		imprimirconjuntos(muestra3, 49, 1);
		system("pause");
		system("cls");
		break;
		// parte 5
	case 5:
		cout << "[5]funcion recursiva doble" << endl
			 << endl;

		system("pause");
		system("cls");
		break;
		// parte 6
	case 6:
		cout << "[6]comportamiento de dos corrutinas que interact�en entre si" << endl
			 << endl;
		CORRUTINAS();
		system("pause");
		system("cls");
		break;
	}
	system("pause");
	system("cls");
	return 0;
}
