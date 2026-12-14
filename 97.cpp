#include <iostream>
using namespace std;

int main() {
    int n, nuevaCap;
    cin >> n;
    if (n <= 0)
        return 0;

    int* arreglo = new int[n];
    for (int i = 0; i < n; i++)
        cin >> arreglo[i];

    cin >> nuevaCap;
    if (nuevaCap > n) {
        int* nuevo = new int[nuevaCap];
        for (int i = 0; i < n; i++)
            nuevo[i] = arreglo[i];
        for (int i = n; i < nuevaCap; i++)
            cin >> nuevo[i];

        delete[] arreglo;
        arreglo = nuevo;
        n = nuevaCap;
    }

    for (int i = 0; i < n; i++)
        cout << arreglo[i] << " ";

    delete[] arreglo;
    return 0;
}
