#include <bits/stdc++.h>
using namespace std;

int main()
{
    int r,c,k,m;
    cin >> r >> c >> k >> m;
    int city[r][c];
    
    for(int i=0 ; i<r ; i++)
        for(int j=0 ; j<c ; j++)
            cin >> city[i][j];
    
    while(m--){
        int data[r][c]; // Migration counts
        
        for(int i=0 ; i<r ; i++){
            for(int j=0 ; j<c ; j++){
                if(city[i][j] == -1)
                    data[i][j] = 0;
                else
                    data[i][j] = city[i][j] / k;
            }   
        }       // Record migration counts
        
        for(int i=0 ; i<r ; i++){
            for(int j=0 ; j<c ; j++){
                if(city[i][j] == -1)
                    continue;
                
                if(i > 0 && city[i-1][j] != -1){
                    city[i][j] += data[i-1][j];
                    city[i][j] -= data[i][j];
                }
                if(i < r-1 && city[i+1][j] != -1){
                    city[i][j] += data[i+1][j];
                    city[i][j] -= data[i][j];
                }
                if(j > 0 && city[i][j-1] != -1){
                    city[i][j] += data[i][j-1];
                    city[i][j] -=data[i][j];
                }
                if(j < c-1 && city[i][j+1] != -1){
                    city[i][j] +=data[i][j+1];
                    city[i][j] -= data[i][j];
                }
                
            }
        }
    }
    
    int mx=INT_MIN , mn=INT_MAX;
    
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            if(city[i][j] == -1)
                continue;
            if(city[i][j] > mx)
                mx = city[i][j];
            if(city[i][j] < mn)
                mn = city[i][j];
        }
    }
    
    cout << mn << endl << mx;
}
