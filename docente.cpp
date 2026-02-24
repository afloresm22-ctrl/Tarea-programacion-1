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

class Docente : public Persona {
private:
    string codigo;
    string nit;
    float salario;
    string profesion;

public:
    Docente() {}

    void setCodigo(string c) { codigo = c; }
    void setNit(string n) { nit = n; }
    void setSalario(float s) { salario = s; }
    void setProfesion(string p) { profesion = p; }

    string getCodigo() { return codigo; }
    string getNit() { return nit; }
    float getSalario() { return salario; }
    string getProfesion() { return profesion; }

    void leer() {
        Persona::leer();
        cout << "Codigo: " << codigo << endl;
        cout << "NIT: " << nit << endl;
        cout << "Salario: " << salario << endl;
        cout << "Profesion: " << profesion << endl;
    }
};

int main() {
    Docente d;
    d.crear();

    string cod, nit, prof;
    float sal;

    cout << "Ingrese Codigo: ";
    cin >> cod;
    cout << "Ingrese NIT: ";
    cin >> nit;
    cout << "Ingrese Salario: ";
    cin >> sal;
    cout << "Ingrese Profesion: ";
    cin >> prof;

    d.setCodigo(cod);
    d.setNit(nit);
    d.setSalario(sal);
    d.setProfesion(prof);

    d.leer();
    return 0;
}
