#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n <= 0)
        return 0;

    vector<int> a(n);
    vector<bool> contado(n, false);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n; i++) {
        if (contado[i])
            continue;
        int freq = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[j] == a[i]) {
                freq++;
                contado[j] = true;
            }
        }
        cout << a[i] << ": " << freq << endl;
    }

    return 0;
}
