#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> numeros(n);
    for (int i = 0; i < n; i++)
        cin >> numeros[i];

    for (int i = 0; i < n; i++)
        cout << numeros[i] << endl;
    return 0;
}
