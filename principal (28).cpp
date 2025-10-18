#include <iostream>
using namespace std;

int main() {
    int n, cont = 0;
    cout << "Ingrese un número: ";
    cin >> n;

    if (n <= 1) {
        cout << "No es un número primo." << endl;
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        if (n % i == 0)
            cont++;
    }

    if (cont == 2)
        cout << "El número es primo." << endl;
    else
        cout << "El número no es primo." << endl;

    return 0;
}
