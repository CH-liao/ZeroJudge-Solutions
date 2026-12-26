#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    int a[n][m];
    
    for(int i=0 ; i<n ; i++)
        for(int j=0 ; j<m ; j++)
            cin >> a[i][j];
            
    int b[n][m];
    memset(b,0,sizeof(b));
    
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            if(a[i][j] == 1){
                b[i][j] ++;
                if(i > 0)
                    b[i-1][j] ++;
                if(i < n-1)
                    b[i+1][j] ++;
                if(j > 0)
                    b[i][j-1] ++;
                if(j < m-1)
                    b[i][j+1] ++;
            }
            
            else if(a[i][j] == 2){
                b[i][j]--;
                for(int x=0 ; x<n ; x++)
                    b[x][j] ++;
                for(int x=0 ; x<m ; x++)
                    b[i][x] ++;
            }
            
        }
    }
    
    for(int i=0 ; i<n ;i++){
        for(int j=0 ; j<m ; j++){
            cout << b[i][j] << " ";
        }
        cout << endl;
    }
}
