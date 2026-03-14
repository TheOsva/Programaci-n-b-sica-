#include <iostream>
using namespace std;

int main() 
{
    int NUM, CUA, CUB;

    cout << "Ingresa un numero: ";
    cin >> NUM;

    CUA = NUM * NUM;
    CUB = NUM * NUM * NUM;

    cout << "El cuadrado es: " << CUA << endl;
    cout << "El cubo es: " << CUB << endl;

    return 0;
}