#include <iostream>
using namespace std;

int sumaRecursiva(int n) {
    if (n <= 0)
        return 0;
    return n + sumaRecursiva(n - 1);
}

int main() {
    int n;
    cin >> n;

    cout << sumaRecursiva(n);
    return 0;
}
