#include <iostream>
#include <vector>
using namespace std;

int primeraAparicion(const vector<int>& a, int buscado) {
    int izq = 0, der = static_cast<int>(a.size()) - 1;
    int pos = -1;
    while (izq <= der) {
        int medio = izq + (der - izq) / 2;
        if (a[medio] == buscado) {
            pos = medio;
            der = medio - 1;
        } else if (a[medio] < buscado) {
            izq = medio + 1;
        } else {
            der = medio - 1;
        }
    }
    return pos;
}

int main() {
    int n, buscado;
    cin >> n;
    if (n <= 0)
        return 0;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cin >> buscado;
    cout << primeraAparicion(a, buscado);
    return 0;
}
