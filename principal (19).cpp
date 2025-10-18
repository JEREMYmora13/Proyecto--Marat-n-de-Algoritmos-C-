#include <iostream>
using namespace std;

int main() {
    float a, b, c, minimo;
    cout << "Ingrese tres números: ";
    cin >> a >> b >> c;

    minimo = a;
    if (b < minimo) minimo = b;
    if (c < minimo) minimo = c;

    cout << "El número menor es: " << minimo << endl;
    return 0;
}
