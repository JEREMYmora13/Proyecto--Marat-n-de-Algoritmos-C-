#include <iostream>
using namespace std;

int main() {
    float a, b, c, temp;
    cout << "Ingrese tres números: ";
    cin >> a >> b >> c;

    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }

    cout << "Números ordenados: " << a << ", " << b << ", " << c << endl;
    return 0;
}
