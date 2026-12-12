#include <iostream>
using namespace std;

long long factorial(int n){
    if (n==0)
        return 1;

    return n*factorial(n-1);
}

int main() {

    int n;
    cin>>n;

    if (n<0 || n>20)
        cout<<"error";
    else
        cout<<factorial(n);

    return 0;
}
