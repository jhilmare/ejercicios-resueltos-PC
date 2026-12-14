#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int* ptr = &x;

    cout << "Valor: " << *ptr << endl;
    cout << "Direccion: " << ptr << endl;

    return 0;
}
