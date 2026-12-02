//Materia: Programacion I, Paralelo 4.
//Autor: Mariana Valeria Uriarte Guzman.
//Fecha de creacion: 26/11/2026.
//Numero de ejercicio: 8.

#include <iostream>
using namespace std;

void ullman(int n)
{
    cout<<n<<" ";

    if (n == 1)
    {
        return;
    }
    else if (n % 2 == 0)
    {
        ullman(n / 2);
    }
    else
    {
        ullman(n * 3 + 1);
    }
}

int main ()
{
    int n;

    cout<<"Ingrese un numero entero mayor a 1: ";
    cin>>n;

    cout<<"La secuencia de Ullman es: ";
    ullman(n);

    return 0;
}
