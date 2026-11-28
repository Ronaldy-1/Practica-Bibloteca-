#include <iostream>
#include <string>
using namespace std;

class Libro {
private:
    string titulo, autor;
    bool disponible;
public:
    Libro(string t, string a) : titulo(t), autor(a), disponible(true) {}

    void prestar() {
        if (disponible) {
            disponible = false;
            cout << "Libro prestado: " << titulo << endl;
        } else {
            cout << "No disponible: " << titulo << endl;
        }
    }

    void mostrarInfo() {
        cout << titulo << " | " << autor << " | "
             << (disponible ? "Disponible" : "Prestado") << endl;
    }
};

int main() {
    Libro l1("Don Quijote", "Cervantes");
    Libro l2("Cien anos de soledad", "Garcia Marquez");
    Libro l3("El principito", "Saint-Exupery");

    l1.mostrarInfo();
    l1.prestar();
    l1.prestar();   // ya esta prestado
    l1.mostrarInfo();
    l2.mostrarInfo();
    l3.mostrarInfo();
    return 0;
}
