#include <iostream>
using namespace std;

int main() {
    float a, b, division;
    cout << "Ingrese el dividendo: ";
    cin >> a;
    cout << "Ingrese el divisor: ";
    cin >> b;

    if (b != 0) {
        division = a / b;
        cout << "El resultado es: " << division << endl;
    } else {
        cout << "Error: no se puede dividir por cero." << endl;
    }
    return 0;
}
