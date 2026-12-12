#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n;
    cin>>n;
    if (n<0)
        return 0;

    vector<int> a(n);
    for (int i=0; i<n; i++)
        cin>>a[i];

    long long suma=0;
    const int* p=a.data();
    for (int i=0; i<n; i++,p++)
        suma=suma+*p;

    cout<<suma;

    return 0;
}
