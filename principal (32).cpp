#include <iostream>
using namespace std;

int main() {
    int n;
    float nota, suma = 0, promedio;

    cout << "Ingrese la cantidad de notas: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Ingrese la nota " << i << ": ";
        cin >> nota;
        suma += nota;
    }

    promedio = suma / n;
    cout << "El promedio es: " << promedio << endl;

    return 0;
}
