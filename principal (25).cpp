#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Ingrese un número para mostrar su tabla de multiplicar: ";
    cin >> num;

    cout << "Tabla del " << num << ":" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }

    return 0;
}
