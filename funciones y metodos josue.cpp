//funciones y metodos// 
#include <iostream>

using namespace std;

int suma(int num1, int num2) {
    int resultado = num1 + num2;
    return resultado;
}

int suma(int num1, int num2, int num3) {
    int resultado = num1 + num2 + num3;
    return resultado;
}

void sumarPorReferencia(int &num1, int &num2) {
    num1 += 1;
    num2 += 1;
    cout << "Resultado por referencia: " << (num1 + num2) << endl;
}

int main() {
    int a = 10;
    int b = 20;

    cout << "Suma dos valores: " << suma(a, b) << endl;
    cout << "Suma tres valores: " << suma(a, b, 5) << endl;

    sumarPorReferencia(a, b);

    cout << "Nuevo valor de a: " << a << endl;
    cout << "Nuevo valor de b: " << b << endl;

    return 0;
}
