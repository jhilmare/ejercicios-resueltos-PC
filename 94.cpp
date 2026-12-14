#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n <= 0)
        return 0;

    vector<int> a(n);
    int* ptr = a.data();
    for (int i = 0; i < n; i++)
        cin >> *(ptr + i);

    for (int* p = ptr; p < ptr + n; p++)
        cout << *p << " ";

    return 0;
}
