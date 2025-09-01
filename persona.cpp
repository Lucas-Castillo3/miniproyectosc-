#include <iostream>
using namespace std; 

class Persona
{
  public:
    Persona(); // constructor
    ~Persona(); // destructor
    
    void  setEdad(int);
    void  setRut(int);
    
    int   getEdad();
	int   getRut();
    
    
   private:
    int Edad;
    int Rut;

};

int main() {
  int n;
  Persona Pedro;
  Persona Juan;
  Persona Diego;
 	
	cout<<"lassa:  ";
 	cin>>n;

  Pedro.setEdad(n);
  Pedro.setRut(20434440);
  Juan.setEdad(6);
  Juan.setRut(21404540);
  Diego.setEdad(10);
  Diego.setRut(19433240);
 

  cout << "La edad de x es: ";
  cout << Pedro.getEdad();
  cout << "\n";

  cout << "El rut de x es:  ";
  cout << Pedro.getRut();
  cout << "\n";
  
  cout << "La edad de x es: ";
  cout << Juan.getEdad();
  cout << "\n";

  cout << "El rut de x es:  ";
  cout << Juan.getRut();
  cout << "\n";

  cout << "La edad de x es: ";
  cout << Diego.getEdad();
  cout << "\n";

  cout << "El rut de x es:  ";
  cout << Diego.getRut();
  cout << "\n";
}

Persona::Persona()
{
  this->Edad = 0;
  this->Rut= 0; 
}

Persona::~Persona()
{
}

void Persona::setEdad(int a)
{
	this->Edad=a;
}

void Persona::setRut(int b)
{
	this->Rut=b;
}

int Persona::getEdad()
{
  return this->Edad;
}

int Persona::getRut()
{
	return this->Rut;
}





