#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, buscado;
    cin >> n;
    if (n <= 0)
        return 0;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cin >> buscado;
    bool encontrado = false;
    for (int i = 0; i < n; i++) {
        if (a[i] == buscado) {
            cout << i << " ";
            encontrado = true;
        }
    }

    if (!encontrado)
        cout << "No encontrado";

    return 0;
}
