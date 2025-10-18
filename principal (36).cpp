#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arr[n];
    cout << "Ingrese los elementos:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        suma += arr[i];
    }

    cout << "La suma de todos los elementos es: " << suma << endl;
    return 0;
}


