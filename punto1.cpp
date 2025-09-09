#include <iostream>
using namespace std;

int main() {
    char nombre1[40], nombre2[40];
    int edad1, edad2;

    cout << "Ingrese nombre de la primera persona: ";
    cin.getline(nombre1, 40);
    cout << "Ingrese edad: ";
    cin >> edad1;
    cin.ignore(); // limpiar buffer

    cout << "Ingrese nombre de la segunda persona: ";
    cin.getline(nombre2, 40);
    cout << "Ingrese edad: ";
    cin >> edad2;

    cout << "\n--- Datos cargados ---\n";
    cout << "Nombre: " << nombre1 << " - Edad: " << edad1;
    cout << (edad1 >= 18 ? " (Mayor de edad)\n" : " (Menor de edad)\n");

    cout << "Nombre: " << nombre2 << " - Edad: " << edad2;
    cout << (edad2 >= 18 ? " (Mayor de edad)\n" : " (Menor de edad)\n");

    return 0;
}
