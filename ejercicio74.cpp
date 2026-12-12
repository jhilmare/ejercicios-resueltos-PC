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

    for (int i=1; i<n; i++){
        int x=a[i],j=i-1;
        while (j>=0 && a[j]>x){
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=x;
    }

    for (int i=0; i<n; i++)
        cout<<a[i]<<endl;

    return 0;
}
