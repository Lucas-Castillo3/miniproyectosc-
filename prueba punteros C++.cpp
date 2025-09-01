#include<stdio.h>
#include<iostream>
#include<conio.h>
#include<stdlib.h>

using namespace std;
int J(int); 
void t (int &z)
{
	z=4+(++z);
}

int h (int **q) 
{ 
	return **q*(**q); 
}
int Z(int n, int s) 
{ 
	return (n==0) ? s :  Z(n/10, s*n%10); 
}

int J(int n) 
{ 
	return (n<3) ? n :  J(n-1)*J(n-3);
}

int main()
{	
	int k = 3;
	t(k);
	cout<<k;
	int j=4, *p=&j; j = h(&p);  
	cout<<endl<<j;
	int i;
	cout<<endl<<Z(1233, 1);
	i=J(12);
}
