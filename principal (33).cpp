#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos del arreglo: ";
    cin >> n;

    int arr[n];
    cout << "Ingrese los elementos:\n";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int mayor = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > mayor)
            mayor = arr[i];

    cout << "El mayor elemento es: " << mayor << endl;
    return 0;
}
