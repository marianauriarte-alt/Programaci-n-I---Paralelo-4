//Materia: Programacion I, Paralelo 4.
//Autor: Mariana Valeria Uriarte Guzman.
//Fecha de creacion: 26/11/2026.
//Numero de ejercicio: 4.

#include <iostream>
using namespace std;

int mcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    else
    {
        return mcd(b, a % b);
    }
}

int main ()
{
    int a, b;

    cout<<"Ingrese el primer numero: ";
    cin>>a;

    cout<<"Ingrese el segundo numero: ";
    cin>>b;

    cout<<"El maximo comun divisor es: "<<mcd(a,b);

    return 0;
}
