#include <iostream>
#include <string>
using namespace std;
int main()
{
    int a;
    bool primo = true;
    cin>>a;
    for(int i=2;i<a; i++){
        if (a % i == 0){
            primo = false;
        }
        break;
    }
    if (primo == true){
        cout<<"es primo";
    }
    else if (primo == false){
        cout<<"no es primo";
    }
    return 0;
}
