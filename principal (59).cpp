#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string palabra, invertida;
    cout << "Ingrese una palabra: ";
    cin >> palabra;

    invertida = palabra;
    reverse(invertida.begin(), invertida.end());

    if (palabra == invertida)
        cout << "La palabra es un palindromo." << endl;
    else
        cout << "La palabra no es un palindromo." << endl;

    return 0;
}
