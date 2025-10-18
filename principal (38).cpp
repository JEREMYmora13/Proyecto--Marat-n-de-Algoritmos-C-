#include <iostream>
using namespace std;

int main() {
    int n, buscar, encontrado = 0;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arr[n];
    cout << "Ingrese los elementos:\n";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Ingrese el número que desea buscar: ";
    cin >> buscar;

    for (int i = 0; i < n; i++)
        if (arr[i] == buscar)
            encontrado = 1;

    if (encontrado)
        cout << "El número se encuentra en el arreglo." << endl;
    else
        cout << "El número no se encuentra en el arreglo." << endl;

    return 0;
}
