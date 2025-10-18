#include <iostream>
using namespace std;

int main() {
    float sueldo, nuevoSueldo;
    cout << "Ingrese el sueldo actual: ";
    cin >> sueldo;

    nuevoSueldo = sueldo * 1.10;
    cout << "El sueldo con aumento del 10% es: $" << nuevoSueldo << endl;
    return 0;
}
