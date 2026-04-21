#include <iostream>
using namespace std;

int main() {
    float P1, P2_necessaria;

    cout << "Digite a nota P1: ";
    cin >> P1;

    P2_necessaria = (15 - P1) / 2;

    cout << "Nota necessaria em P2 para aprovacao: " << P2_necessaria << endl;

    return 0;
}