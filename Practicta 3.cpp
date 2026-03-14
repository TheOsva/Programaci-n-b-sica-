#include <iostream>
using namespace std;

int main() {
    string MAT;
    float CAL1, CAL2, CAL3, CAL4, CAL5, PRO;

    cout << "Ingresa la matricula del alumno: ";
    cin >> MAT;

    cout << "Ingresa la calificacion 1: ";
    cin >> CAL1;

    cout << "Ingresa la calificacion 2: ";
    cin >> CAL2;

    cout << "Ingresa la calificacion 3: ";
    cin >> CAL3;

    cout << "Ingresa la calificacion 4: ";
    cin >> CAL4;

    cout << "Ingresa la calificacion 5: ";
    cin >> CAL5;

    PRO = (CAL1 + CAL2 + CAL3 + CAL4 + CAL5) / 5;

    cout << "Matricula: " << MAT << endl;
    cout << "Promedio: " << PRO << endl;

    return 0;
}