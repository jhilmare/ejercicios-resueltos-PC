#include <iostream>
using namespace std;

int main() {

    int a,b;
    cin>>a>>b;

    if (a>b){
        int aux=a;
        a=b;
        b=aux;
    }

    for (long long n=a; n<=b; n++){
        bool primo=n>=2;
        for (int d=2; primo && d<=n/d; d++){
            if (n%d==0)
                primo=false;
        }
        if (primo)
            cout<<n<<endl;
    }

    return 0;
}
