#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++)
        cin >> numeros[i];

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (numeros[j] < numeros[j + 1]) {
                int auxiliar = numeros[j];
                numeros[j] = numeros[j + 1];
                numeros[j + 1] = auxiliar;
            }

    for (int i = 0; i < n; i++)
        cout << numeros[i] << endl;
    return 0;
}
