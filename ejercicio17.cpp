#include <iostream>
using namespace std;

int main() {

   int a,b,ope;
   cin>>a;
   cin>>b;
   cin>>ope;
   
   switch(ope){
    case 1:
    cout<<a+b;
    break;

    case 2:
    cout<<a-b;
    break;

    case 3:
    cout<<a*b;
    break;
    
    case 4:
    cout<<a/b;
    break;

    default:
    cout<<"error"; 
    
}


    return 0;
}