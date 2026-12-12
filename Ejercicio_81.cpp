#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, buscado;
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++)
        cin >> numeros[i];
    cin >> buscado;

    bool encontrado = false;
    for (int i = 0; i < n; i++) {
        if (numeros[i] == buscado) {
            cout << i;
            encontrado = true;
            break;
        }
    }
    if (!encontrado)
        cout << -1;
    return 0;
}
