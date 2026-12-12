#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++)
        cin >> numeros[i];

    for (int i = 0; i < n; i++) {
        bool repetido = false;
        for (int j = 0; j < i; j++) {
            if (numeros[i] == numeros[j])
                repetido = true;
        }
        if (!repetido)
            cout << numeros[i] << " ";
    }
    return 0;
}
