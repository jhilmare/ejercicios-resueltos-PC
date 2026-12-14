#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n < 2)
        return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main() {
    int n;
    cin >> n;

    if (esPrimo(n))
        cout << "es primo";
    else
        cout << "no es primo";

    return 0;
}
