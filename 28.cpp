#include <iostream>
using namespace std;

int main() {
    int n, original, invertido = 0;
    cin >> n;

    if (n < 0) {
        cout << "no es capicua";
        return 0;
    }

    original = n;
    while (n > 0) {
        invertido = invertido * 10 + (n % 10);
        n /= 10;
    }

    if (original == invertido)
        cout << "es capicua";
    else
        cout << "no es capicua";

    return 0;
}
