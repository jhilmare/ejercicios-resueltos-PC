#include <iostream>
#include <new>
using namespace std;

int main() {

    int m,n;
    cin>>m>>n;
    if (m<=0 || n<=0)
        return 0;

    int** a=new int*[m];
    int* datos=nullptr;
    try {
        datos=new int[static_cast<size_t>(m)*n];
    }
    catch (const bad_alloc&) {
        delete[] a;
        return 0;
    }

    for (int i=0; i<m; i++){
        a[i]=datos+static_cast<size_t>(i)*n;
        for (int j=0; j<n; j++)
            cin>>a[i][j];
    }

    for (int i=0; i<m; i++){
        for (int j=0; j<n; j++){
            if (j>0)
                cout<<" ";
            cout<<a[i][j];
        }
        cout<<endl;
    }

    delete[] datos;
    delete[] a;

    return 0;
}
