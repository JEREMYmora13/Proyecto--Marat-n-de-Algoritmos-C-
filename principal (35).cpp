#include <iostream>
using namespace std;

int main() {
    int n, contPares = 0;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arr[n];
    cout << "Ingrese los elementos:\n";
    for (int i = 0; i < n; i++) cin >> arr[i];

    for (int i = 0; i < n; i++)
        if (arr[i] % 2 == 0)
            contPares++;

    cout << "Hay " << contPares << " números pares en el arreglo." << endl;
    return 0;
}


