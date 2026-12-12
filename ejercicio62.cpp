#include <iostream>
#include <vector>
using namespace std;

int main() {

    int m,n;
    cin>>m>>n;
    if (m<=0 || n<=0)
        return 0;

    vector<vector<long long>> a(m,vector<long long>(n));
    for (int i=0; i<m; i++)
        for (int j=0; j<n; j++)
            cin>>a[i][j];

    for (int i=0; i<m; i++){
        for (int j=0; j<n; j++){
            long long b;
            cin>>b;
            if (j>0)
                cout<<" ";
            cout<<a[i][j]+b;
        }
        cout<<endl;
    }

    return 0;
}
