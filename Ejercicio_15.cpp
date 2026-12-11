#include <iostream>
using namespace std;

int main (){
    int año;
    cin>>año;

    if (año % 4 == 0){
        cout<< "bisiesto";
    }else {
        cout<< "no bisiesto";
    }
    return 0;
}