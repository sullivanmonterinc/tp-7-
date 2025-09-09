#include <iostream>
using namespace std;

class Triangulo {
private:
    int lado1, lado2, lado3;

public:
    void inicializar(int l1, int l2, int l3) {
        lado1 = l1;
        lado2 = l2;
        lado3 = l3;
    }

    void imprimirLadoMayor() {
        int mayor = lado1;
        if (lado2 > mayor) mayor = lado2;
        if (lado3 > mayor) mayor = lado3;
        cout << "El lado mayor es: " << mayor << endl;
    }

    void esEquilatero() {
        if (lado1 == lado2 && lado2 == lado3) {
            cout << "El triangulo es equilatero.\n";
        } else {
            cout << "El triangulo no es equilatero.\n";
        }
    }
};

int main() {
    Triangulo t;
    int l1, l2, l3;

    cout << "Ingrese los 3 lados del triangulo: ";
    cin >> l1 >> l2 >> l3;

    t.inicializar(l1, l2, l3);
    t.imprimirLadoMayor();
    t.esEquilatero();

    return 0;
}

