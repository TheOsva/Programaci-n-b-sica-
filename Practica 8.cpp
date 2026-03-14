#include <iostream>
using namespace std;

int main() 
{
    // Declaración de variables
    float GAL, TOTAL;
    
    // Entrada de datos
    cout << "Ingrese la cantidad en galones: ";
    cin >> GAL;
    
    // Procesamiento
    // GAL * 5.785 (conversión a litros) * 8.20 (precio por litro?)
    TOTAL = GAL * 5.785 * 8.20;
    
    // Salida de resultados
    cout << "El total es: " << TOTAL << endl;
    
    return 0;
}