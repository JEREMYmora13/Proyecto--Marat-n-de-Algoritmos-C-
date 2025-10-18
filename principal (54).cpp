#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string texto;
    cout << "Ingrese una cadena: ";
    getline(cin, texto);

    transform(texto.begin(), texto.end(), texto.begin(), ::toupper);

    cout << "Cadena en mayusculas: " << texto << endl;
    return 0;
}
