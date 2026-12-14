#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m1, n1, m2, n2;
    cin >> m1 >> n1;
    if (m1 <= 0 || n1 <= 0)
        return 0;

    vector<vector<int>> a(m1, vector<int>(n1));
    for (int i = 0; i < m1; i++)
        for (int j = 0; j < n1; j++)
            cin >> a[i][j];

    cin >> m2 >> n2;
    if (m2 <= 0 || n2 <= 0 || n1 != m2) {
        cout << "Dimensiones incompatibles";
        return 0;
    }

    vector<vector<int>> b(m2, vector<int>(n2));
    for (int i = 0; i < m2; i++)
        for (int j = 0; j < n2; j++)
            cin >> b[i][j];

    vector<vector<int>> c(m1, vector<int>(n2, 0));
    for (int i = 0; i < m1; i++) {
        for (int j = 0; j < n2; j++) {
            for (int k = 0; k < n1; k++)
                c[i][j] += a[i][k] * b[k][j];
        }
    }

    for (int i = 0; i < m1; i++) {
        for (int j = 0; j < n2; j++) {
            if (j > 0) cout << " ";
            cout << c[i][j];
        }
        cout << endl;
    }

    return 0;
}
