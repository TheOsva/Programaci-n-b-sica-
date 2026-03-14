#include <iostream>
#include <cmath>  // Para la función pow() y sqrt()
using namespace std;

int main() 
{
    // Declaración de variables
    float X1, Y1, X2, Y2;
    float D15;
    
    // Entrada de datos
    cout << "Ingrese las coordenadas del primer punto (X1 Y1): ";
    cin >> X1 >> Y1;
    
    cout << "Ingrese las coordenadas del segundo punto (X2 Y2): ";
    cin >> X2 >> Y2;
    
    // Procesamiento - Fórmula de distancia entre dos puntos
    // d = √[(X1 - X2)² + (Y1 - Y2)²]
    D15 = sqrt(pow(X1 - X2, 2) + pow(Y1 - Y2, 2));
    
    // Salida de resultados
    cout << "\nLa distancia entre los puntos es: " << D15 << endl;
    
    return 0;
}