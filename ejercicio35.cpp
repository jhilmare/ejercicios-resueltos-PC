#include <iostream>
using namespace std;

int main() {

    long long n;
    cin>>n;

    if (n<2){
        cout<<"error";
        return 0;
    }

    for (long long d=2; d<=n/d; d++){
        while (n%d==0){
            cout<<d<<endl;
            n=n/d;
        }
    }

    if (n>1)
        cout<<n<<endl;

    return 0;
}
