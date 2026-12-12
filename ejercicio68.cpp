#include <iostream>
using namespace std;

int main() {

    int n,x;
    cin>>n;
    bool identidad=n>0;

    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            cin>>x;
            if (i==j && x!=1)
                identidad=false;
            if (i!=j && x!=0)
                identidad=false;
        }
    }

    if (identidad)
        cout<<"si";
    else
        cout<<"no";

    return 0;
}
