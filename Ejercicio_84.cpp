#include <iostream>
#include <vector>
using namespace std;

int busquedaBinaria(const vector<int>& numeros, int inicio, int fin, int buscado) {
    if (inicio > fin)
        return -1;
    int medio = inicio + (fin - inicio) / 2;
    if (numeros[medio] == buscado)
        return medio;
    if (numeros[medio] > buscado)
        return busquedaBinaria(numeros, inicio, medio - 1, buscado);
    return busquedaBinaria(numeros, medio + 1, fin, buscado);
}

int main() {
    int n, buscado;
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++)
        cin >> numeros[i];
    cin >> buscado;

    cout << busquedaBinaria(numeros, 0, n - 1, buscado);
    return 0;
}
