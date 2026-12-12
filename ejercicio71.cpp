#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n;
    cin>>n;
    if (n<=0)
        return 0;

    vector<int> a(n);
    for (int i=0; i<n; i++)
        cin>>a[i];

    for (int i=0; i<n-1; i++){
        for (int j=0; j<n-1-i; j++){
            if (a[j]>a[j+1]){
                int aux=a[j];
                a[j]=a[j+1];
                a[j+1]=aux;
            }
        }
    }

    for (int i=0; i<n; i++)
        cout<<a[i]<<endl;

    return 0;
}
