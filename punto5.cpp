
#include <iostream>
using namespace std;

class Operaciones {
private:
    int valor1, valor2;

public:
    void cargarValores(int v1, int v2) {
        valor1 = v1;
        valor2 = v2;
    }

    void suma() {
        cout << "Suma: " << valor1 + valor2 << endl;
    }

    void resta() {
        cout << "Resta: " << valor1 - valor2 << endl;
    }

    void multiplicacion() {
        cout << "Multiplicacion: " << valor1 * valor2 << endl;
    }

    void division() {
        if (valor2 != 0)
            cout << "Division: " << (float)valor1 / valor2 << endl;
        else
            cout << "No se puede dividir por 0.\n";
    }
};

int main() {
    Operaciones op;
    int a, b;

    cout << "Ingrese dos valores enteros: ";
    cin >> a >> b;

    op.cargarValores(a, b);
    op.suma();
    op.resta();
    op.multiplicacion();
    op.division();

    return 0;
}
