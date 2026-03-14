#include <iostream>
#include <cmath>  // Para pow() si se quiere usar, aunque aquí usaremos multiplicación simple
using namespace std;

int main() 
{
    // Declaración de variables
    float RADIO, ALTU;
    float VOL, ARE;
    const float PI = 3.141592;
    
    // Entrada de datos
    cout << "Ingrese el radio del cilindro: ";
    cin >> RADIO;
    
    cout << "Ingrese la altura del cilindro: ";
    cin >> ALTU;
    
    // Procesamiento
    // Volumen = π * r² * h
    VOL = PI * (RADIO * RADIO) * ALTU;
    
    // Área lateral = 2 * π * r * h
    ARE = 2 * PI * RADIO * ALTU;
    
    // Salida de resultados
    cout << "\nResultados:" << endl;
    cout << "Volumen del cilindro: " << VOL << endl;
    cout << "Área lateral del cilindro: " << ARE << endl;
    
    return 0;
}