//Materia: Programacion I, Paralelo 4.
//Autor: Mariana Valeria Uriarte Guzman.
//Fecha de creacion: 26/11/2026.
//Numero de ejercicio: 5.

#include <iostream>
#include <vector>
using namespace std;

int suma_vector(vector<int>& numeros, int n)
{
    if (n == 0)
    {
        return 0;
    }
    else
    {
        return numeros[n - 1] + suma_vector(numeros, n - 1);
    }
}

int main ()
{
    int n;

    cout<<"Ingrese la cantidad de elementos: ";
    cin>>n;

    vector<int> numeros(n);

    for (int i=0;i<n;i++)
    {
        cout<<"Ingrese un numero: ";
        cin>>numeros[i];
    }

    cout<<"La suma de los elementos es: "<<suma_vector(numeros,n);

    return 0;
}
