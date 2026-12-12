#include <iostream>
using namespace std;

int main() {

    int a,b;
    cin>>a>>b;

    long long x=a,y=b;
    if (x<0)
        x=-x;
    if (y<0)
        y=-y;

    while (y!=0){
        long long residuo=x%y;
        x=y;
        y=residuo;
    }

    cout<<x;

    return 0;
}
