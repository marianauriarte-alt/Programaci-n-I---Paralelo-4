//Materia: Programacion I, Paralelo 4.
//Autor: Mariana Valeria Uriarte Guzman.
//Fecha de creacion: 26/11/2026.
//Numero de ejercicio: 7.

#include <iostream>
using namespace std;

int suma_cuadrados(int n)
{
    if (n == 1)
    {
        return 1;
    }
    else
    {
        return n * n + suma_cuadrados(n - 1);
    }
}

int main ()
{
    int n;

    cout<<"Ingrese un numero entero positivo: ";
    cin>>n;

    cout<<"El resultado de Q(n) es: "<<suma_cuadrados(n);

    return 0;
}