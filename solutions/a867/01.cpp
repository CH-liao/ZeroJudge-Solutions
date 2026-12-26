#include <bits/stdc++.h>
using namespace std;

int main()
{
    char a[15][30];
    
    for(int i=0 ; i<15 ; i++)
        for(int j=0 ; j<30 ; j++)
            cin >> a[i][j];
            
    int b[15][30];
    memset(b,0,sizeof(b));
    
    for(int i=0 ; i<15 ; i++){
        for(int j=0 ; j<30 ; j++){
            if(a[i][j] == '*'){
                
                if(i > 0)
                    b[i-1][j]++;
                    
                if(i < 14)
                    b[i+1][j]++;
                
                if(j > 0)
                    b[i][j-1]++;
                
                if(j < 29)
                    b[i][j+1]++;
                
                if(i > 0 && j > 0)  
                    b[i-1][j-1]++;
                if(i > 0 && j < 29)
                    b[i-1][j+1]++;
                if(i < 14 && j > 0)
                    b[i+1][j-1]++;
                if(i < 14 && j < 29)
                    b[i+1][j+1]++;
            }
        }
    }
    for(int i=0 ; i<15 ; i++){
        for(int j=0 ; j<30 ; j++){
            if(a[i][j] == '*')
                cout << "*";
            else if(b[i][j] == 0)
                cout << "." ;
            else
                cout << b[i][j];
        }
        cout << endl;
    }
    
    
}
