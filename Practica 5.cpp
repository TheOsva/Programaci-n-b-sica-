#include <iostream>
using namespace std;

int main() 
{
    float BASE, ALTU, SUP, PER;

    cout << "Ingresa la base del rectangulo: ";
    cin >> BASE;

    cout << "Ingresa la altura del rectangulo: ";
    cin >> ALTU;

    SUP = BASE * ALTU;
    PER = 2 * (BASE + ALTU);

    cout << "La superficie es: " << SUP << endl;
    cout << "El perimetro es: " << PER << endl;

    return 0;
}