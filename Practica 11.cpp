#include <iostream>
#include <cmath>  // Para la función sqrt()
using namespace std;

int main() 
{
    // Declaración de variables
    float L1, L2, L3;
    float S, AREA;
    
    // Entrada de datos
    cout << "Ingrese el lado 1 del triángulo: ";
    cin >> L1;
    
    cout << "Ingrese el lado 2 del triángulo: ";
    cin >> L2;
    
    cout << "Ingrese el lado 3 del triángulo: ";
    cin >> L3;
    
    // Procesamiento - Fórmula de Herón
    // Semiperímetro (S)
    S = (L1 + L2 + L3) / 2;
    
    // Área = sqrt(S * (S - L1) * (S - L2) * (S - L3))
    AREA = sqrt(S * (S - L1) * (S - L2) * (S - L3));
    
    // Salida de resultados
    cout << "\nEl área del triángulo es: " << AREA << endl;
    
    return 0;
}