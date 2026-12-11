#include <iostream>
using namespace std;

int main() {

   int saldo,retiro;
   cin>>saldo;
   cin>>retiro;

   if (retiro>0){
    if (retiro<=saldo){
        saldo=saldo-retiro;
        cout<<saldo;

    }
    else
    cout<<"error";
   }
   else
   cout<<"error";
   
    return 0;
}