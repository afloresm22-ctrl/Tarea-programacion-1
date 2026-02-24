#include <iostream>
#include <string>

using namespace std;

class Persona {
protected:
    string cui, nombres, apellidos, direccion, fecha_nacimiento;
    int telefono;
    bool genero;

public:
    Persona() {}

    void crear() {
        cout << "CUI: "; cin >> cui;
        cout << "Nombres: "; cin >> nombres;
        cout << "Apellidos: "; cin >> apellidos;
        cout << "Direccion: "; cin >> direccion;
        cout << "Telefono: "; cin >> telefono;
        cout << "Fecha Nacimiento: "; cin >> fecha_nacimiento;
        cout << "Genero (1=Masculino, 0=Femenino): "; cin >> genero;
    }

    void leer() {
        cout << "\nNombre: " << nombres << " " << apellidos << endl;
    }
};

class Estudiante : public Persona {
private:
    string carnet;

public:
    Estudiante() {}

    void setCarnet(string c) {
        carnet = c;
    }

    string getCarnet() {
        return carnet;
    }

    void leer() {
        Persona::leer();
        cout << "Carnet: " << carnet << endl;
    }
};

int main() {
    Estudiante e;
    e.crear();

    string car;
    cout << "Ingrese Carnet: ";
    cin >> car;
    e.setCarnet(car);

    e.leer();
    return 0;
}
