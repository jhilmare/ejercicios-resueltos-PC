#include <iostream>
using namespace std;
int main()
{
    int a, b, c;
    cin>>a;
    cin>>b;
    cin>>c;
    if (a==b && b==c){
        cout<<"triangulo equilatero";
    }
    else if (a==b || b==c || a==c){
        cout<<"triangulo isoseles";
    }
    else {
        cout<<"triangulo escaleno";
    }
    
    return 0;
}
