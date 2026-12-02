//Materia: Programacion I, Paralelo 4.
//Autor: Mariana Valeria Uriarte Guzman.
//Fecha de creacion: 26/11/2026.
//Numero de ejercicio: 6.

#include <iostream>
#include <vector>
using namespace std;

bool comparar_vectores(vector<int>& v1, vector<int>& v2, int n, int i)
{
    if (i == n)
    {
        return true;
    }
    else if (v1[i] != v2[i])
    {
        return false;
    }
    else
    {
        return comparar_vectores(v1, v2, n, i + 1);
    }
}

int main ()
{
    int n;

    cout<<"Ingrese la cantidad de elementos de los vectores: ";
    cin>>n;

    vector<int> v1(n);
    vector<int> v2(n);

    cout<<"\nIngrese los elementos del primer vector:"<<endl;

    for (int i=0;i<n;i++)
    {
        cout<<"Ingrese un numero: ";
        cin>>v1[i];
    }

    cout<<"\nIngrese los elementos del segundo vector:"<<endl;

    for (int i=0;i<n;i++)
    {
        cout<<"Ingrese un numero: ";
        cin>>v2[i];
    }

    if (comparar_vectores(v1,v2,n,0))
    {
        cout<<"\nLos vectores son iguales";
    }
    else
    {
        cout<<"\nLos vectores son diferentes";
    }

    return 0;
}
