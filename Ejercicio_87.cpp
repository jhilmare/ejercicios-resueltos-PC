#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, nuevo;
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++)
        cin >> numeros[i];
    cin >> nuevo;

    int posicion = n;
    for (int i = 0; i < n; i++) {
        if (numeros[i] > nuevo) {
            posicion = i;
            break;
        }
    }

    numeros.push_back(0);
    for (int i = n; i > posicion; i--)
        numeros[i] = numeros[i - 1];
    numeros[posicion] = nuevo;

    for (int i = 0; i <= n; i++)
        cout << numeros[i] << " ";
    return 0;
}
