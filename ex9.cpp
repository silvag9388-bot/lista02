#include <iostream>
using namespace std;

int main() {
    float peso, altura, R;
    char sexo;

    cout << "Digite o peso: ";
    cin >> peso;

    cout << "Digite a altura: ";
    cin >> altura;

    cout << "Digite o sexo (M/F): ";
    cin >> sexo;

    R = peso / (altura * altura);

    if (sexo == 'F' || sexo == 'f') {
        if (R < 19)
            cout << "Abaixo do peso" << endl;
        else if (R < 24)
            cout << "Peso ideal" << endl;
        else
            cout << "Acima do peso" << endl;
    } else {
        if (R < 20)
            cout << "Abaixo do peso" << endl;
        else if (R < 25)
            cout << "Peso ideal" << endl;
        else
            cout << "Acima do peso" << endl;
    }

    return 0;
}