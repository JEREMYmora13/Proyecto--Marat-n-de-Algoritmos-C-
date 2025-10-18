#include <iostream>
using namespace std;

int main() {
    int n, buscar, contador = 0;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arr[n];
    cout << "Ingrese los elementos:\n";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Ingrese el número que desea contar: ";
    cin >> buscar;

    for (int i = 0; i < n; i++)
        if (arr[i] == buscar)
            contador++;

    cout << "El número " << buscar << " se repite " << contador << " veces." << endl;
    return 0;
}
