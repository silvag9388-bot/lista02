#include <iostream>
using namespace std;

int main() {
    float a, b, c;

    cout << "Digite tres valores: ";
    cin >> a >> b >> c;

    if (a*a == b*b + c*c || 
        b*b == a*a + c*c || 
        c*c == a*a + b*b)
        cout << "Forma um triangulo retangulo" << endl;
    else
        cout << "Nao forma triangulo retangulo" << endl;

    return 0;
}