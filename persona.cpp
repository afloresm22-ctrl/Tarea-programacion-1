#include <iostream>
#include <string>

using namespace std;

class Persona {
protected:
    string cui;
    string nombres;
    string apellidos;
    string direccion;
    int telefono;
    string fecha_nacimiento;
    bool genero; // true = masculino, false = femenino

public:
    // Constructor
    Persona() {}

    void crear() {
        cout << "Ingrese CUI: ";
        cin >> cui;
        cout << "Ingrese Nombres: ";
        cin >> nombres;
        cout << "Ingrese Apellidos: ";
        cin >> apellidos;
        cout << "Ingrese Direccion: ";
        cin >> direccion;
        cout << "Ingrese Telefono: ";
        cin >> telefono;
        cout << "Ingrese Fecha de Nacimiento: ";
        cin >> fecha_nacimiento;
        cout << "Genero (1=Masculino, 0=Femenino): ";
        cin >> genero;
    }

    void leer() {
        cout << "\n--- DATOS DE PERSONA ---" << endl;
        cout << "CUI: " << cui << endl;
        cout << "Nombre: " << nombres << " " << apellidos << endl;
        cout << "Direccion: " << direccion << endl;
        cout << "Telefono: " << telefono << endl;
        cout << "Fecha Nacimiento: " << fecha_nacimiento << endl;
        cout << "Genero: " << (genero ? "Masculino" : "Femenino") << endl;
    }

    void actualizar() {
        cout << "\nActualizar datos...\n";
        crear();
    }

    void borrar() {
        cui = "";
        nombres = "";
        apellidos = "";
        direccion = "";
        telefono = 0;
        fecha_nacimiento = "";
        genero = false;
        cout << "Datos borrados.\n";
    }
};

int main() {
    Persona p;
    p.crear();
    p.leer();
    return 0;
}
