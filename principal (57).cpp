#include <iostream>
#include <string>
using namespace std;

int main() {
    string cadena1, cadena2, resultado;
    cout << "Ingrese la primera cadena: ";
    getline(cin, cadena1);
    cout << "Ingrese la segunda cadena: ";
    getline(cin, cadena2);

    resultado = cadena1 + " " + cadena2;

    cout << "Cadena concatenada: " << resultado << endl;
    return 0;
}
