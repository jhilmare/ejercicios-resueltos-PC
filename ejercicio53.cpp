#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n;
    cin>>n;

    if (n<=0){
        cout<<"error";
        return 0;
    }

    vector<int> a(n);
    long long suma=0;
    for (int i=0; i<n; i++){
        cin>>a[i];
        suma=suma+a[i];
    }

    cout<<static_cast<double>(suma)/n;

    return 0;
}
