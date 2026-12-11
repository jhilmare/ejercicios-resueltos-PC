#include <iostream>
using namespace std;

int calcularMCD(int a, int b) {
    while (b != 0) {
        int residuo = a % b;
        a = b;
        b = residuo;
    }
    return a;
}

int calcularMCM(int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    return (a / calcularMCD(a, b)) * b;
}

int main() {
    int numero1, numero2;
    cin >> numero1;
    cin >> numero2;

    int mcm = calcularMCM(numero1, numero2);

    cout <<mcm << endl;

    return 0;
}