#include <iostream>
#include <string>
using namespace std;

int main() {
    string palabra;
    char letraVieja, letraNueva;

    cout << "Ingrese una palabra: ";
    cin >> palabra;
    cout << "Ingrese la letra que desea reemplazar: ";
    cin >> letraVieja;
    cout << "Ingrese la nueva letra: ";
    cin >> letraNueva;

    for (char &c : palabra) {
        if (c == letraVieja)
            c = letraNueva;
    }

    cout << "Palabra modificada: " << palabra << endl;
    return 0;
}
