// Materia: Programación I, Paralelo 4
// Autor: Mariana Valeria Uriarte Guzman
// Fecha creación: 16/11/2026
// Número de ejercicio: 8


#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int contarLineas() {
    ifstream archivo("documento.txt");
    string linea;
    int contador = 0;

    while (getline(archivo, linea)) {
        contador++;
    }

    archivo.close();

    return contador;
}

int contarPalabras() {
    ifstream archivo("documento.txt");
    string linea;
    int contador = 0;

    while (getline(archivo, linea)) {

        bool dentroPalabra = false;

        for (int i = 0; i < linea.length(); i++) {

            if (linea[i] != ' ' && linea[i] != '\t') {

                if (dentroPalabra == false) {
                    contador++;
                    dentroPalabra = true;
                }

            } else {
                dentroPalabra = false;
            }
        }
    }

    archivo.close();

    return contador;
}

int contarCaracteres() {
    ifstream archivo("documento.txt");
    string linea;
    int contador = 0;

    while (getline(archivo, linea)) {
        contador += linea.length();
    }

    archivo.close();

    return contador;
}

int main() {

    cout << "Total de lineas: " << contarLineas() << endl;
    cout << "Total de palabras: " << contarPalabras() << endl;
    cout << "Total de caracteres: " << contarCaracteres() << endl;

    return 0;
}