#include <iostream>
using namespace std;

void modificar(int* p,int valor){
    *p=valor;
}

int main() {

    int a,b;
    cin>>a>>b;

    modificar(&a,b);

    cout<<a;

    return 0;
}
