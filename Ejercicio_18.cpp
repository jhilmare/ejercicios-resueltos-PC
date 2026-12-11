#include <iostream>
using namespace std;

int main (){
    int importe;
    int descuento;
    cin>>importe;
    cin>>descuento;

    switch (descuento)
    {
    case 5:
        cout<<(importe - (importe * 0.05));
        break;
    case 10:
        cout<<(importe - (importe * 0.10));
        break;
    case 15:
        cout<<(importe - (importe * 0.15));
    default:
        break;
    }

    return 0;
}