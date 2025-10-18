#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float num, cuadrado;
    cout << "Ingrese un número: ";
    cin >> num;

    cuadrado = pow(num, 2);
    cout << "El cuadrado es: " << cuadrado << endl;

    return 0;
}