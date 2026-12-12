#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};

int main() {
    int n, opcion, codigoBuscado;
    string nombreBuscado;
    double notaBuscada;
    cin >> n;

    vector<Estudiante> estudiantes(n);
    for (int i = 0; i < n; i++)
        cin >> estudiantes[i].codigo >> estudiantes[i].nombre >> estudiantes[i].nota;

    cin >> opcion;
    bool encontrado = false;
    if (opcion == 1) {
        cin >> codigoBuscado;
        for (int i = 0; i < n; i++)
            if (estudiantes[i].codigo == codigoBuscado)
                encontrado = true;
    } else if (opcion == 2) {
        cin >> nombreBuscado;
        for (int i = 0; i < n; i++)
            if (estudiantes[i].nombre == nombreBuscado)
                encontrado = true;
    } else {
        cin >> notaBuscada;
        for (int i = 0; i < n; i++)
            if (estudiantes[i].nota == notaBuscada)
                encontrado = true;
    }

    cout << (encontrado ? "Encontrado" : "No encontrado");
    return 0;
}
