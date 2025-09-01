#include <iostream>
#include "stack.h"


using namespace std;

template<class T>
void imprimir(Stack<T> S)
{
    while(!S.Empty())
    {
        cout << "Valor: " << S.Pop() << endl;
    }
}

int main()
{
    int i;
    cout << "Clase Stack (con implementacion estatica)" << endl;
    cout << "y usando plantilla de clases " << endl << endl;

    Stack<int> S;
    S.Push(1);
    S.Push(2);
    S.Push(3);
    cout << " e = " << S.Pop() << endl;
    cout << "Vacio? " << S.Empty() << endl;
    cout << " e = " << S.Pop() << endl;
    cout << " e = " << S.Pop() << endl;
    cout << "Vacio? " << S.Empty() << endl << endl;

    for(i=1; i<5; i++)
        S.Push(i);

    imprimir(S);

    cout << endl << "Stack de reales " << endl;
    Stack<float> E;
    E.Push(1.4);
    E.Push(2.2);
    E.Push(3.9);
    imprimir(E);

    cout << endl << "Stack de char " << endl;
    Stack<char> W;
    W.Push('S');
    W.Push('P');
    W.Push('X');
    imprimir(W);

    cout << endl << "Stack de string " << endl;
    Stack<string> Z;
    Z.Push("Serpiente");
    Z.Push("Elefante");
    Z.Push("Jirafa");
    Z.Push("Leon");

    imprimir(Z);

    return 0;
}
