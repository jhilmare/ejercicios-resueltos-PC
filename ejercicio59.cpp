#include <iostream>
#include <vector>
using namespace std;

void invertir(vector<int>& a,int i,int j){
    while (i<j){
        int aux=a[i];
        a[i]=a[j];
        a[j]=aux;
        i++;
        j--;
    }
}

int main() {

    int n,k;
    cin>>n;

    if (n<=0)
        return 0;

    vector<int> a(n);
    for (int i=0; i<n; i++)
        cin>>a[i];
    cin>>k;

    k=k%n;
    if (k<0)
        k=k+n;

    invertir(a,0,n-1);
    invertir(a,0,k-1);
    invertir(a,k,n-1);

    for (int i=0; i<n; i++)
        cout<<a[i]<<endl;

    return 0;
}
