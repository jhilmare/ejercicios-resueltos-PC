#include <iostream>
using namespace std;

void intercambiar(int* a, int* b) {
    int temporal = *a;
    *a = *b;
    *b = temporal;
}

int main() {
    int a, b;
    cin >> a >> b;
    intercambiar(&a, &b);
    cout << a << " " << b;
    return 0;
}
