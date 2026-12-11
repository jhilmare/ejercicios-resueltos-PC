#include <iostream>
using namespace std;
int main () {
    int numero;
    int x;
    cin>>numero;
    while (numero != x){
        cin>>x;
        if(x>numero){
            cout<< "Es un poco mas menor"<<endl;
        } if (x < numero){
            cout<< "Es un poco mas mayor"<<endl;
        }
    }

    cout<< "Adivinaste !!!!!";

    return 0;

}