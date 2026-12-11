#include <iostream>
using namespace std;

int main() {

    int n,contador=0;
    cin>>n;

    if (n==0)
    contador=1;

    else {
        while (n != 0){
            n=n/10;
            contador++;
        }
    }
    cout<<contador;
    return 0;
}