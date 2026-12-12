#include <iostream>
#include <vector>
using namespace std;

int main() {

    int m,n;
    cin>>m>>n;
    if (m<=0 || n<=0)
        return 0;

    vector<vector<int>> a(m,vector<int>(n));
    for (int i=0; i<m; i++)
        for (int j=0; j<n; j++)
            cin>>a[i][j];

    for (int j=0; j<n; j++){
        for (int i=0; i<m; i++){
            if (i>0)
                cout<<" ";
            cout<<a[i][j];
        }
        cout<<endl;
    }

    return 0;
}
