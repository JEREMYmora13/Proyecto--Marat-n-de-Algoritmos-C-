#include <iostream>
using namespace std;

int main() {
    float precio, descuento, total;
    cout << "Ingrese el precio del producto: ";
    cin >> precio;
    cout << "Ingrese el porcentaje de descuento: ";
    cin >> descuento;

    total = precio - (precio * descuento / 100);
    cout << "El precio con descuento es: $" << total << endl;
    return 0;
}
