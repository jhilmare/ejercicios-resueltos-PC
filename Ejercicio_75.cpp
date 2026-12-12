#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++)
        cin >> numeros[i];

    for (int espacio = n / 2; espacio > 0; espacio /= 2) {
        for (int i = espacio; i < n; i++) {
            int temporal = numeros[i];
            int j = i;
            while (j >= espacio && numeros[j - espacio] > temporal) {
                numeros[j] = numeros[j - espacio];
                j -= espacio;
            }
            numeros[j] = temporal;
        }
    }

    for (int i = 0; i < n; i++)
        cout << numeros[i] << endl;
    return 0;
}
