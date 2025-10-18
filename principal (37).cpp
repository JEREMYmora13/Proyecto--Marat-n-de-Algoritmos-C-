#include <iostream>
using namespace std;

int main() {
    int n;
    long long producto = 1;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arr[n];
    cout << "Ingrese los elementos:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        producto *= arr[i];
    }

    cout << "El producto de todos los elementos es: " << producto << endl;
    return 0;
}
