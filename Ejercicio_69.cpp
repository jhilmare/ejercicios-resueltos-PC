#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> matriz(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> matriz[i][j];

    bool simetrica = true;
    for (int i = 0; i < n && simetrica; i++)
        for (int j = 0; j < n; j++)
            if (matriz[i][j] != matriz[j][i])
                simetrica = false;

    cout << (simetrica ? "Simetrica" : "No simetrica");
    return 0;
}
