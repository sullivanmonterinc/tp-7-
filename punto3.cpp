#include <iostream>
using namespace std;

class Cuadrado {
private:
    int lado;

public:
    void cargarLado(int l) {
        lado = l;
    }

    void imprimirPerimetro() {
        cout << "Perimetro: " << lado * 4 << endl;
    }

    void imprimirSuperficie() {
        cout << "Superficie: " << lado * lado << endl;
    }
};

int main() {
    Cuadrado c;
    int l;

    cout << "Ingrese el valor del lado del cuadrado: ";
    cin >> l;

    c.cargarLado(l);
    c.imprimirPerimetro();
    c.imprimirSuperficie();

    return 0;
}

