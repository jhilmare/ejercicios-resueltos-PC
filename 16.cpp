#include <iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    if (a<=10){
        cout<<"desaprobado";
    }
    else if (a>=11 && a<=15){
        cout<<"regular";
    }
    else if (a>=16 && a<=18){
        cout<<"bueno";
    }
    else if (a>=19 && a<=20){
        cout<<"excelente";
    }
    
    
    return 0;
}

