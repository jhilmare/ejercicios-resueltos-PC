#include <iostream>
#include <vector>
using namespace std;

int main() {
    int filas, columnas;
    cin >> filas >> columnas;

    vector<vector<int>> a(filas, vector<int>(columnas));
    vector<vector<int>> b(filas, vector<int>(columnas));

    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            cin >> a[i][j];
    for (int i = 0; i < filas; i++)
        for (int j = 0; j < columnas; j++)
            cin >> b[i][j];

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++)
            cout << a[i][j] - b[i][j] << " ";
        cout << endl;
    }
    return 0;
}
