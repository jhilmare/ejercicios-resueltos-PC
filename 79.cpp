#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Estudiante {
    string apellido;
    double nota;
    int codigo;
};

bool debeIrAntes(const Estudiante& a, const Estudiante& b) {
    if (a.apellido != b.apellido)
        return a.apellido < b.apellido;
    if (a.nota != b.nota)
        return a.nota > b.nota;
    return a.codigo < b.codigo;
}

int main() {
    int n;
    cin >> n;
    if (n <= 0)
        return 0;

    vector<Estudiante> estudiantes(n);
    for (int i = 0; i < n; i++)
        cin >> estudiantes[i].apellido >> estudiantes[i].nota >> estudiantes[i].codigo;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (debeIrAntes(estudiantes[j + 1], estudiantes[j])) {
                Estudiante aux = estudiantes[j];
                estudiantes[j] = estudiantes[j + 1];
                estudiantes[j + 1] = aux;
            }
        }
    }

    for (int i = 0; i < n; i++)
        cout << estudiantes[i].apellido << " " << estudiantes[i].nota << " " << estudiantes[i].codigo << endl;

    return 0;
}
