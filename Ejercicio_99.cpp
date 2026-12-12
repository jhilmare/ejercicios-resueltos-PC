#include <iostream>
using namespace std;

struct Nodo {
    int valor;
    Nodo* siguiente;
};

Nodo* insertar(Nodo* inicio, int valor) {
    Nodo* nuevo = new Nodo{valor, inicio};
    return nuevo;
}

Nodo* eliminar(Nodo* inicio, int valor) {
    if (inicio == nullptr)
        return nullptr;
    if (inicio->valor == valor) {
        Nodo* siguiente = inicio->siguiente;
        delete inicio;
        return siguiente;
    }

    Nodo* actual = inicio;
    while (actual->siguiente != nullptr && actual->siguiente->valor != valor)
        actual = actual->siguiente;
    if (actual->siguiente != nullptr) {
        Nodo* eliminado = actual->siguiente;
        actual->siguiente = eliminado->siguiente;
        delete eliminado;
    }
    return inicio;
}

int main() {
    int n, eliminado;
    cin >> n;

    Nodo* inicio = nullptr;
    for (int i = 0; i < n; i++) {
        int valor;
        cin >> valor;
        inicio = insertar(inicio, valor);
    }
    cin >> eliminado;
    inicio = eliminar(inicio, eliminado);

    Nodo* actual = inicio;
    while (actual != nullptr) {
        cout << actual->valor << " ";
        actual = actual->siguiente;
    }

    while (inicio != nullptr) {
        Nodo* siguiente = inicio->siguiente;
        delete inicio;
        inicio = siguiente;
    }
    return 0;
}
