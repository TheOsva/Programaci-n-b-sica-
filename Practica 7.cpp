#include <iostream>
#include <string>
using namespace std;

int main() 
{
    // Declaración de variables
    string NOM;
    float PES, LON;
    float PESKIL, LONMET;
    
    // Entrada de datos
    cout << "Ingrese el nombre: ";
    getline(cin, NOM);
    
    cout << "Ingrese el peso (en kg): ";
    cin >> PES;
    
    cout << "Ingrese la longitud: ";
    cin >> LON;
    
    // Procesamiento
    PESKIL = PES * 1000;      // Conversión de kg a gramos? O la intención era otra?
    LONMET = LON * 0.5047;     // Conversión usando el factor dado
    
    // Salida de resultados
    cout << "\nResultados:" << endl;
    cout << "Nombre: " << NOM << endl;
    cout << "Peso en kilógramos: " << PESKIL << endl;  // Ajusta según la unidad real
    cout << "Longitud en metros: " << LONMET << endl;
    
    return 0;
}