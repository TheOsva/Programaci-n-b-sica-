#include <iostream>
using namespace std;

int main() {
    float A, B, RES;

    cout << "Ingresa el valor de A: ";
    cin >> A;

    cout << "Ingresa el valor de B: ";
    cin >> B;

    RES = (A + B) * 2.0 / 3.0;

    cout << "El resultado es: " << RES << endl;

    return 0;
}