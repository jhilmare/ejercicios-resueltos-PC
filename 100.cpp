#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};

int main() {
    int n;
    cin >> n;
    if (n <= 0)
        return 0;

    Estudiante* lista = new Estudiante[n];
    for (int i = 0; i < n; i++)
        cin >> (lista + i)->codigo >> (lista + i)->nombre >> (lista + i)->nota;

    for (int i = 0; i < n; i++)
        cout << (lista + i)->codigo << " " << (lista + i)->nombre << " " << (lista + i)->nota << endl;

    delete[] lista;
    return 0;
}
