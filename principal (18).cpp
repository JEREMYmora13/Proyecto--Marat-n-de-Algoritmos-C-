#include <iostream>
using namespace std;

int main() {
    float a, b, c, maximo;
    cout << "Ingrese tres números: ";
    cin >> a >> b >> c;

    maximo = a;
    if (b > maximo) maximo = b;
    if (c > maximo) maximo = c;

    cout << "El número mayor es: " << maximo << endl;
    return 0;
}
