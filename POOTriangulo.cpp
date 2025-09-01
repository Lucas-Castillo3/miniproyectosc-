#include <iostream>
using namespace std;

class Triangulo
{
  public:
    // los metodos:
    Triangulo(); // constructor
    Triangulo(Triangulo);
    Triangulo(int); // constructor equilatero
    Triangulo(int,int,int); // constructor
    
    // los setters
    void setLados(int); // equilatero 
    bool setLados(int,int,int); // 
  
    // losGetters
    int getLadoA(); // get para consultar
    int getLadoB();
    int getLadoC();

    // otros metodos:
    int area(); // obtener el area
    int perimetro();
    
  protected:
      // por ahora no lo usamos
  private: 
    // los atributos:
    int ladoA = 0;  // <== atributo
    int ladoB = 0;  // <== atributo
    int ladoC = 0;
    // con uno basta, esta con dos por ser ejemplo:
    bool validar_que_es_triangulo(int,int,int);
  

};


int main() {
  int l,m,n,x,y;
  
  std::cout << "Ejemplos de Triangulos!\n";


  Triangulo el_mio(l,m,n);
  l = 3;
  m = 3;
  n = 2;
  
  x=el_mio.perimetro();
  y=el_mio.area();
    cout<<"area "<<y<<endl;
  cout<<"perimetro  "<<x<<endl;
  
  if (el_mio.setLados(l,m,n)==true)
  {
    cout << "triangulo correcto";
  } 
  else
  {
    cout << "triangulo erroneo";
  }
}

// los constructores
Triangulo::Triangulo()
{
  
  this->ladoA = 0;
  this->ladoB = 0;
  this->ladoC = 0;

}

Triangulo::Triangulo(int p)
{
  this->ladoA = p;
  this->ladoB = p;
  this->ladoC = p;

}


Triangulo::Triangulo(int p, int q, int r)
{
  // nota: el constructor no puede devolver false
  this->ladoA = p;
  this->ladoB = q;
  this->ladoC = r;
  
  if (this->validar_que_es_triangulo(p,q,r)==false)
  {
      this->ladoA = 0;
      this->ladoB = 0;
      this->ladoC = 0;
  }
}


bool Triangulo::setLados(int p, int q, int r)
{
  if (this->validar_que_es_triangulo(p,q,r)==true)
  {
      this->ladoA = p;
      this->ladoB = q;
      this->ladoC = r;
      return true;
  } else 
  {
      return false;
  }

}


bool Triangulo::validar_que_es_triangulo(int a, int b, int c)
{
    bool supongo_que_es = 0;
    int lados[3];
    int i,j,tmp;
    lados[0] = a;
    lados[1] = b;
    lados[2] = c;
    for (i=0;i<(3-1);i++)
    {
      for (j=i;j<3;j++)
      {
          if (lados[i]<lados[j])
          {
            tmp = lados[i];
            lados[i] = lados[j];
            lados[j] = tmp;
          }
      }
    }
    if (lados[0]<(lados[1]+lados[2]))
    {
      return true; 
    } 
    else 
    {
      return 0; // false
    }
}


int Triangulo::area()
{
    int tmp;
    tmp = this->ladoA+this->ladoB;
	tmp=tmp/this->ladoC;
  	return tmp;
}

int Triangulo::perimetro()
{
    int tmp;
    tmp = this->ladoA+this->ladoB+this->ladoC;
  	return tmp;
}




