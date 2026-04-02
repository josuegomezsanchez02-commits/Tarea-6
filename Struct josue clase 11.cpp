//Struct//
#include <iostream>
#include <string>

using namespace std;

struct Estudiante {
    int* codigo;
    string* nombre;
    int** notas;
};

int main() {
    Estudiante estudiante;
    int fila, columna;

    cout << "Cuantos estudiantes desea agregar: ";
    cin >> fila;
    cout << "Cuantas notas por estudiante desea agregar: ";
    cin >> columna;

    estudiante.codigo = new int[fila];
    estudiante.nombre = new string[fila];
    estudiante.notas = new int*[fila];

    for (int i = 0; i < fila; i++) {
        estudiante.notas[i] = new int[columna];
    }

    for (int i = 0; i < fila; i++) {
        cout << "Ingrese codigo: ";
        cin >> estudiante.codigo[i];
        cin.ignore();
        cout << "Ingrese nombre completo: ";
        getline(cin, estudiante.nombre[i]);

        for (int j = 0; j < columna; j++) {
            cout << "Ingrese nota " << j + 1 << ": ";
            cin >> estudiante.notas[i][j];
        }
    }

    for (int i = 0; i < fila; i++) {
        cout << "\nCodigo: " << estudiante.codigo[i] << endl;
        cout << "Nombre: " << estudiante.nombre[i] << endl;
        for (int j = 0; j < columna; j++) {
            cout << "Nota " << j + 1 << ": " << estudiante.notas[i][j] << endl;
        }
    }

    for (int i = 0; i < fila; i++) {
        delete[] estudiante.notas[i];
    }
    delete[] estudiante.notas;
    delete[] estudiante.codigo;
    delete[] estudiante.nombre;

    return 0;
}
