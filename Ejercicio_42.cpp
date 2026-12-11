#include <iostream>
using namespace std;

void par_impar (int x){
    if (x%2==0){
        cout<< "par"<<endl;
    }else{
        cout<< "impar"<<endl;
    }

}

int main (){
   int numero;
   cin>>numero;

   par_impar(numero);


    return 0;
}