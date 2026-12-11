#include <iostream>

using namespace std;
int suma(int a, int b){
    return a + b;
}
int main(){
    int num1;
    int num2;
    cin>>num1;
    cin>>num2;
    int resultado = suma(num1, num2);
    cout<<resultado;
}
