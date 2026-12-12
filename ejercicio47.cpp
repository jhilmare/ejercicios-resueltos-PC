#include <iostream>
using namespace std;

double potencia(double a,long long n){
    if (n==0)
        return 1;

    double mitad=potencia(a,n/2);
    if (n%2==0)
        return mitad*mitad;

    return a*mitad*mitad;
}

int main() {

    double a;
    int n;
    cin>>a>>n;

    if (a==0 && n<0)
        cout<<"error";
    else if (n<0)
        cout<<potencia(1/a,-static_cast<long long>(n));
    else
        cout<<potencia(a,n);

    return 0;
}
