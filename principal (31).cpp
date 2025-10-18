#include <iostream>
using namespace std;

int main() {
    int num, inverso = 0, resto;
    cout << "Ingrese un número: ";
    cin >> num;

    while (num != 0) {
        resto = num % 10;
        inverso = inverso * 10 + resto;
        num /= 10;
    }

    cout << "El número invertido es: " << inverso << endl;
    return 0;
}
