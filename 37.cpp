#include <iostream>

using namespace std;

int main()
{
    int num1, sum1=0;
    int num2, sum2=0;
    cin>>num1;
    cin>>num2;
    for (int i = 1; i<=num2/2;i++){
        if (num1 % i == 0){
            sum1 = sum1 + i;
        }
    }
    for (int i = 1; i<=num2/2;i++){
        if (num2 % i == 0){
            sum2 = sum2 + i;
        }
    }
    if (sum1==num2 && sum2 == num1 && num1 != num2){
        cout<<"son amigos";
    }
    else
        cout<<"no son amigos";
    return 0;
}
