#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n <= 0)
        return 0;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx])
                minIdx = j;
        }
        int aux = a[i];
        a[i] = a[minIdx];
        a[minIdx] = aux;
    }

    for (int i = 0; i < n; i++)
        cout << a[i] << endl;

    return 0;
}
