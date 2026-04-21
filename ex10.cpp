#include <iostream>
using namespace std;

int main() {
    float P1, P2, media;

    cout << "Digite P1: ";
    cin >> P1;

    cout << "Digite P2: ";
    cin >> P2;

    media = (P1 + 2 * P2) / 3;

    cout << "Media: " << media << endl;

    if (media >= 5)
        cout << "Aprovado" << endl;
    else
        cout << "Reprovado" << endl;

    return 0;
}