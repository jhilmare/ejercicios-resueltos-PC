#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n <= 0)
        return 0;

    vector<vector<int>> matriz(n, vector<int>(n));
    int suma = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matriz[i][j];
            if (i + j == n - 1)
                suma += matriz[i][j];
        }
    }

    cout << suma;
    return 0;
}
