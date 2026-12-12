#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cin >> m;
    vector<int> b(m);
    for (int i = 0; i < m; i++)
        cin >> b[i];

    vector<int> unionArreglo;
    for (int i = 0; i < n; i++) {
        bool repetido = false;
        for (int j = 0; j < (int)unionArreglo.size(); j++) {
            if (unionArreglo[j] == a[i])
                repetido = true;
        }
        if (!repetido)
            unionArreglo.push_back(a[i]);
    }
    for (int i = 0; i < m; i++) {
        bool repetido = false;
        for (int j = 0; j < (int)unionArreglo.size(); j++) {
            if (unionArreglo[j] == b[i])
                repetido = true;
        }
        if (!repetido)
            unionArreglo.push_back(b[i]);
    }

    for (int i = 0; i < (int)unionArreglo.size(); i++)
        cout << unionArreglo[i] << " ";
    return 0;
}
