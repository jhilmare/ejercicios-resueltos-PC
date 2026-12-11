#include <iostream>
using namespace std;

int main (){
    
    int numero;
    int invertido=0;

    cin>>numero;
    while (numero > 0)
    {
        invertido = (invertido * 10) + (numero % 10);
        numero = numero / 10;
    }
    

    cout<< invertido;

    return 0;
}