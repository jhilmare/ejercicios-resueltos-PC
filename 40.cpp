#include <iostream>
using namespace std;

int potencia(int base, int exp) {
    int res = 1;
    for (int i = 0; i < exp; i++)
        res *= base;
    return res;
}

int main() {
    int n, temp, digitos = 0, suma = 0;
    cin >> n;

    if (n < 0) {
        cout << "no es Armstrong";
        return 0;
    }

    temp = n;
    if (temp == 0)
        digitos = 1;
    while (temp > 0) {
        digitos++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        int d = temp % 10;
        suma += potencia(d, digitos);
        temp /= 10;
    }

    if (suma == n)
        cout << "es Armstrong";
    else
        cout << "no es Armstrong";

    return 0;
}
