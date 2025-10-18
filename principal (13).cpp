#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float num, raiz;
    cout << "Ingrese un número: ";
    cin >> num;

    if (num >= 0) {
        raiz = sqrt(num);
        cout << "La raíz cuadrada es: " << raiz << endl;
    } else {
        cout << "Error: no se puede calcular la raíz cuadrada de un número negativo." << endl;
    }

    return 0;
}
