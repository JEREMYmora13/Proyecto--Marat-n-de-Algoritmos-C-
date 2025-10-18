#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float num, cubo;
    cout << "Ingrese un número: ";
    cin >> num;

    cubo = pow(num, 3);
    cout << "El cubo es: " << cubo << endl;

    return 0;
}

