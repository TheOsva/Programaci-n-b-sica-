#include <iostream>
using namespace std;

int main() 
{
    // Declaración de variables
    int DIAS;
    int SEG;
    
    // Entrada de datos
    cout << "Ingrese la cantidad de días: ";
    cin >> DIAS;
    
    // Procesamiento
    // Segundos = días * 24 horas/día * 60 minutos/hora * 60 segundos/minuto
    SEG = DIAS * 24 * 60 * 60;
    
    // Salida de resultados
    cout << "En " << DIAS << " hay " << SEG << " segundos." << endl;
    
    return 0;
}