#include <iostream>
using namespace std;

int main (){
    int numero;
    int perfecto=0;
    cin>>numero;

    for (int i=1; i<numero; i++){
        if(numero%i==0){
            perfecto= perfecto+i;
        }
    }

    if (perfecto==numero){
        cout<<"numero perfecto"<<endl;
    }else{
        cout<<"no es perfecto"<<endl;
    }
   
    return 0;
}