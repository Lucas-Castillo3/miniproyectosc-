#include <iostream>
using namespace std; 

class Calculadora
{
  public:
    Calculadora(); // constructor
    ~Calculadora(); // destructor
    
    void  setMemoria(int);
    int   getMemoria();

    void  adiciona(int);
    
   private:
    int memoria;

};

int main() {
  cout << "Hello World!\n";
  
  Calculadora verde;
  Calculadora azul;

  azul.setMemoria(5);
  verde.setMemoria(6);

  azul.adiciona(10);
  verde.adiciona(100);

  cout << "la memoria de verde tiene ";
  cout << verde.getMemoria();
  cout << "\n";

  cout << "la memoria de azul tiene ";
  cout << azul.getMemoria();
  cout << "\n";

}

Calculadora::Calculadora()
{
  this->memoria = 0;
}

Calculadora::~Calculadora()
{

}

void Calculadora::adiciona(int a)
{
  this->memoria = this->memoria+a;
}

void Calculadora::setMemoria(int a)
{
  this->memoria = a;
}

int Calculadora::getMemoria()
{
  return this->memoria;
}
