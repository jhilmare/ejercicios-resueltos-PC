#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n;
    cin>>n;
    if (n<=0)
        return 0;

    vector<double> notas(n);
    for (int i=0; i<n; i++)
        cin>>notas[i];

    for (int i=1; i<n; i++){
        double nota=notas[i];
        int j=i-1;
        while (j>=0 && notas[j]<nota){
            notas[j+1]=notas[j];
            j--;
        }
        notas[j+1]=nota;
    }

    for (int i=0; i<n && i<10; i++)
        cout<<notas[i]<<endl;

    return 0;
}
