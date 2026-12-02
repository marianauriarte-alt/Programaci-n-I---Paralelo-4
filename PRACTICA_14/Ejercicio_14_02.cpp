//Materia: Programacion I, Paralelo 4.
//Autor: Mariana Valeria Uriarte Guzman.
//Fecha de creacion: 26/11/2026.
//Numero de ejercicio: 2.

#include <iostream>
using namespace std;

int potencia(int a, int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        return a * potencia(a, n - 1);
    }
}

int main ()
{
    int a, n;

    cout<<"Ingrese la base: ";
    cin>>a;

    cout<<"Ingrese el exponente: ";
    cin>>n;

    cout<<"El resultado es: "<<potencia(a,n);

    return 0;
}
