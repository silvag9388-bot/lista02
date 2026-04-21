#include <iostream>
using namespace std;

int main() {
    float base, altura, area;

    cout << "Digite a base do retangulo: ";
    cin >> base;

    cout << "Digite a altura do retangulo: ";
    cin >> altura;

    area = base * altura;

    cout << "Area do retangulo: " << area << endl;

    if (area > 100) {
        cout << "Terreno grande" << endl;
    } else {
        cout << "Terreno pequeno" << endl;
    }

    return 0;
}