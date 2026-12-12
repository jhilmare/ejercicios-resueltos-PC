#include <iostream>
#include <vector>
using namespace std;

int main() {

    int m,n,x;
    cin>>m>>n;
    if (m<=0 || n<=0){
        cout<<-1;
        return 0;
    }

    vector<vector<int>> a(m,vector<int>(n));
    for (int i=0; i<m; i++)
        for (int j=0; j<n; j++)
            cin>>a[i][j];
    cin>>x;

    int i=0,j=n-1;
    while (i<m && j>=0){
        if (a[i][j]==x){
            cout<<i<<" "<<j;
            return 0;
        }

        if (a[i][j]>x)
            j--;
        else
            i++;
    }

    cout<<-1;

    return 0;
}
