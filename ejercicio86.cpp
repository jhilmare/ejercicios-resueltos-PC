#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n,x;
    cin>>n;
    if (n<0){
        cout<<-1;
        return 0;
    }

    vector<int> a(n);
    for (int i=0; i<n; i++)
        cin>>a[i];
    cin>>x;

    int izq=0,der=n-1,pos=-1;
    while (izq<=der){
        int medio=izq+(der-izq)/2;
        if (a[medio]==x){
            pos=medio;
            izq=medio+1;
        }
        else if (a[medio]<x)
            izq=medio+1;
        else
            der=medio-1;
    }

    cout<<pos;

    return 0;
}
