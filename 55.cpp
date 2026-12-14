#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n <= 0)
        return 0;

    vector<int> a(n);
    int positivos = 0, negativos = 0, ceros = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > 0)
            positivos++;
        else if (a[i] < 0)
            negativos++;
        else
            ceros++;
    }

    cout << "Positivos: " << positivos << endl;
    cout << "Negativos: " << negativos << endl;
    cout << "Ceros: " << ceros << endl;

    return 0;
}
