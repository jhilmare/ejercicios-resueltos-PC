#include <iostream>
using namespace std;

int mcd(int a, int b) {
    if (b == 0)
        return a;
    return mcd(b, a % b);
}

int main() {
    int a, b;
    cin >> a >> b;

    if (a < 0) a = -a;
    if (b < 0) b = -b;

    cout << mcd(a, b);
    return 0;
}
