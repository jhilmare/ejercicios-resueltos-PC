#include <iostream>
using namespace std;

void invertir(char cad[], int i){
    if (cad[i] == '\0'){
        return;
    }
    invertir(cad, i+1);
    cout << cad[i];
}

int main (){
    char cadena[100];
    cin >> cadena;

    invertir(cadena, 0);
    return 0;
}
