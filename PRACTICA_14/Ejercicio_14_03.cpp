//Materia: Programacion I, Paralelo 4.
//Autor: Mariana Valeria Uriarte Guzman.
//Fecha de creacion: 26-11-2026.
//Numero de ejercicio: 3.

#include <iostream>
using namespace std;

int fibonacci(int n)
{
    if (n == 0)
    {
        return 0;
    }
    else if (n == 1)
    {
        return 1;
    }
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main ()
{
    int n;

    cout<<"Ingrese la posicion de Fibonacci: ";
    cin>>n;

    cout<<"El numero de Fibonacci es: "<<fibonacci(n);

    return 0;
}
