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

    for (int i=0; i<n/2; i++){
        int aux=a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=aux;
    }

    for (int i=0; i<n; i++)
        cout<<a[i]<<endl;

    return 0;
}
