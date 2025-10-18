#include <iostream>
using namespace std;

int main() {
    int num, original, inverso = 0, resto;
    cout << "Ingrese un número: ";
    cin >> num;

    original = num;
    while (num > 0) {
        resto = num % 10;
        inverso = inverso * 10 + resto;
        num /= 10;
    }

    if (original == inverso)
        cout << "El número es capicúa." << endl;
    else
        cout << "El número no es capicúa." << endl;

    return 0;
}
