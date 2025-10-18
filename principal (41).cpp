#include <iostream>
using namespace std;

int main() {
    int n, contador = 0;
    cout << "Ingrese la cantidad de números: ";
    cin >> n;

    float arr[n];
    cout << "Ingrese los números:\n";
    for (int i = 0; i < n; i++) cin >> arr[i];

    for (int i = 0; i < n; i++)
        if (arr[i] < 0)
            contador++;

    cout << "Hay " << contador << " números negativos en la lista." << endl;
    return 0;
}

