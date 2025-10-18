#include <iostream>
using namespace std;

int main() {
    int segundos, horas, minutos, resto;
    cout << "Ingrese la cantidad de segundos: ";
    cin >> segundos;

    horas = segundos / 3600;
    resto = segundos % 3600;
    minutos = resto / 60;
    segundos = resto % 60;

    cout << horas << " horas, " << minutos << " minutos y " << segundos << " segundos." << endl;
    return 0;
}
