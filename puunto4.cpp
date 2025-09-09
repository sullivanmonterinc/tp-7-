#include <iostream>
#include <string>
using namespace std;

class Empleado {
private:
    string nombre;
    float sueldo;

public:
    void cargarDatos(string n, float s) {
        nombre = n;
        sueldo = s;
    }

    void imprimirDatos() {
        cout << "Nombre: " << nombre << " - Sueldo: $" << sueldo << endl;
    }

    void pagarImpuestos() {
        if (sueldo > 3000)
            cout << "Debe pagar impuestos.\n";
        else
            cout << "No debe pagar impuestos.\n";
    }
};

int main() {
    Empleado e;
    string n;
    float s;

    cout << "Ingrese nombre del empleado: ";
    getline(cin, n);
    cout << "Ingrese sueldo: ";
    cin >> s;

    e.cargarDatos(n, s);
    e.imprimirDatos();
    e.pagarImpuestos();

    return 0;
}
