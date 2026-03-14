#include <iostream>
using namespace std;

int main() 
{
    float PREPRO, PAGO, DEVO;

    cout << "Ingresa el precio del producto: ";
    cin >> PREPRO;

    cout << "Ingresa el pago: ";
    cin >> PAGO;

    DEVO = PAGO - PREPRO;

    cout << "El cambio es: " << DEVO << endl;

    return 0;
}