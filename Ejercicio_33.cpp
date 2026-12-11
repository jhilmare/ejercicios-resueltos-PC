#include <iostream>
using namespace std;
int main (){
    int n;
    int cantidadP;
    cin>>n;
    for (int i=1; i<=n; i++){
        cantidadP=0;
        for (int j=1; j<=i; j++){
            if (i%j==0){
                cantidadP++;
            }
        }
    }

    cout<<cantidadP;

    return 0;
}