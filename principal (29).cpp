#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return false;
    return true;
}

int main() {
    int N, contador = 0, num = 2;
    cout << "Ingrese la cantidad de números primos que desea mostrar: ";
    cin >> N;

    cout << "Los primeros " << N << " números primos son: ";
    while (contador < N) {
        if (esPrimo(num)) {
            cout << num << " ";
            contador++;
        }
        num++;
    }
    cout << endl;
    return 0;
}
