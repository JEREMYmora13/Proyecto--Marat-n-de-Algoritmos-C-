#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string texto;
    cout << "Ingrese una cadena: ";
    getline(cin, texto);

    transform(texto.begin(), texto.end(), texto.begin(), ::tolower);

    cout << "Cadena en minusculas: " << texto << endl;
    return 0;
}
