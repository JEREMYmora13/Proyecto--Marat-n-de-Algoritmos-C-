#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos del arreglo: ";
    cin >> n;

    int arr[n];
    cout << "Ingrese los elementos:\n";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int menor = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] < menor)
            menor = arr[i];

    cout << "El menor elemento es: " << menor << endl;
    return 0;
}

