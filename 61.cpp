#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;
    if (m <= 0 || n <= 0)
        return 0;

    vector<vector<int>> matriz(m, vector<int>(n));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            cin >> matriz[i][j];
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) cout << " ";
            cout << matriz[i][j];
        }
        cout << endl;
    }

    return 0;
}
