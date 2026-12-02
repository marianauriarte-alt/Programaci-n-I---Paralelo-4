//Materia: Programacion I, Paralelo 4.
//Autor: Mariana Valeria Uriarte Guzman.
//Fecha de creacion: 26/11/2026.
//Numero de ejercicio: 1.

#include <iostream>
using namespace std;

int suma_digitos(int n)
{
    if (n < 10)
    {
        return n;
    }
    else
    {
        return n % 10 + suma_digitos(n / 10);
    }
}

int main ()
{
    int n;

    cout<<"Ingrese un numero entero positivo: ";
    cin>>n;

    cout<<"La suma de sus digitos es: "<<suma_digitos(n);

    return 0;
}
