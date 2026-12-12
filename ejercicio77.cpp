#include <iostream>
#include <vector>
using namespace std;

void quicksort(vector<int>& a,int izq,int der){
    if (izq>=der)
        return;

    int i=izq,j=der;
    int pivote=a[izq+(der-izq)/2];
    while (i<=j){
        while (a[i]<pivote)
            i++;
        while (a[j]>pivote)
            j--;
        if (i<=j){
            int aux=a[i];
            a[i]=a[j];
            a[j]=aux;
            i++;
            j--;
        }
    }

    quicksort(a,izq,j);
    quicksort(a,i,der);
}

int main() {

    int n;
    cin>>n;
    if (n<=0)
        return 0;

    vector<int> a(n);
    for (int i=0; i<n; i++)
        cin>>a[i];

    quicksort(a,0,n-1);

    for (int i=0; i<n; i++)
        cout<<a[i]<<endl;

    return 0;
}
