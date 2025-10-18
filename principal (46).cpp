#include <iostream>
using namespace std;

int main() {
    float dolares, euros, tasa;
    cout << "Ingrese la cantidad en dolares: ";
    cin >> dolares;
    cout << "Ingrese la tasa de cambio (1 dolar = ? euros): ";
    cin >> tasa;

    euros = dolares * tasa;
    cout << dolares << " dolares equivalen a " << euros << " euros." << endl;
    return 0;
}
