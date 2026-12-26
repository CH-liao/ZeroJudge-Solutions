#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    char a[n][n];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> a[i][j];
            
    char b[n][n];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            b[i][j] = '0';
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i][j] == '*'){
                for(int z=0;z<n;z++)
                    b[i][z] = '*';
                for(int z=0;z<n;z++)
                    b[z][j] = '*';
            }
        }
    }
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<b[i][j];
        }
        cout << endl;
    }
    
    
}
