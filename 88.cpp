#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n, buscado;
    cin >> m >> n;
    if (m <= 0 || n <= 0)
        return 0;

    vector<vector<int>> matriz(m, vector<int>(n));
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> matriz[i][j];

    cin >> buscado;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] == buscado) {
                cout << i << " " << j;
                return 0;
            }
        }
    }

    cout << "No encontrado";
    return 0;
}
