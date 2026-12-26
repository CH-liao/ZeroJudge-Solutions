#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    char a[n][n];
    
    for(int i=0 ; i<n ; i++)
        for(int j=0 ; j<n ; j++)
            cin >> a[i][j];
            
    int b[n][n];
    memset(b,0,sizeof(b));
    
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            if(a[i][j] == '*'){
                
                if(i > 0)
                    b[i-1][j]++;
                    
                if(i < n-1)
                    b[i+1][j]++;
                
                if(j > 0)
                    b[i][j-1]++;
                
                if(j < n-1)
                    b[i][j+1]++;
                
                if(i > 0 && j > 0)  
                    b[i-1][j-1]++;
                if(i > 0 && j < n-1)
                    b[i-1][j+1]++;
                if(i < n-1 && j > 0)
                    b[i+1][j-1]++;
                if(i < n-1 && j < n-1)
                    b[i+1][j+1]++;
            }
        }
    }
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            if(a[i][j] == '*')
                cout << "*";
            else if(b[i][j] == 0)
                cout << "-" ;
            else
                cout << b[i][j];
        }
        cout << endl;
    }
    
    
}
