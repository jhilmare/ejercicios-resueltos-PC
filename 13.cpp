#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cin>>a;
    cin>>b;
    if (a<b){
        cout<<b<<" es mayor que "<<a;
    }
    else if (b<a){
        cout<<a<<" es mayor que "<<b;
    }
    return 0;
}
