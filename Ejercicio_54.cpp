#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++)
        cin >> numeros[i];

    int mayor = numeros[0], menor = numeros[0];
    for (int i = 1; i < n; i++) {
        if (numeros[i] > mayor)
            mayor = numeros[i];
        if (numeros[i] < menor)
            menor = numeros[i];
    }

    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor;
    return 0;
}
