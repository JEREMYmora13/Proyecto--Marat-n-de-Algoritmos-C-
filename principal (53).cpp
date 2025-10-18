#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string cadena;
    cout << "Ingrese una cadena: ";
    getline(cin, cadena);

    reverse(cadena.begin(), cadena.end());
    cout << "Cadena invertida: " << cadena << endl;
    return 0;
}
