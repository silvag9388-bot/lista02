#include <iostream>
using namespace std;

int main() {
    float a, b, c;

    cout << "Digite tres valores: ";
    cin >> a >> b >> c;

    float maior = a;

    if (b > maior) {
        maior = b;
    }
    if (c > maior) {
        maior = c;
    }

    cout << "Maior(es) valor(es): ";

    if (a == maior) {
        cout << a << " ";
    }
    if (b == maior) {
        cout << b << " ";
    }
    if (c == maior) {
        cout << c << " ";
    }

    cout << endl;

    return 0;
}
