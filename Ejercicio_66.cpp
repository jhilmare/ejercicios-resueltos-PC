#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, suma = 0;
    cin >> n;

    vector<vector<int>> matriz(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            cin >> matriz[i][j];
            if (i == j)
                suma += matriz[i][j];
        }

    cout << suma;
    return 0;
}
