#include <bits/stdc++.h>
using namespace std;

int main()
{
    int r, c, k, m;
    cin >> r >> c >> k >> m;
    vector<vector<int>> city(r, vector<int>(c));
    
    for(int i = 0; i < r; ++i)
        for(int j = 0; j < c; ++j)
            cin >> city[i][j];
    
    while(m--) {
        vector<vector<int>> data(r, vector<int>(c, 0)); // Initialize migration counts to 0
        
        // Record how many people move from each region
        for(int i = 0; i < r; ++i) {
            for(int j = 0; j < c; ++j) {
                if(city[i][j] != -1)
                    data[i][j] = city[i][j] / k;
            }   
        }
        
        vector<vector<int>> newcity = city; // Copy the current city grid
        
        // Update the city grid
        for(int i = 0; i < r; ++i) {
            for(int j = 0; j < c; ++j) {
                if(city[i][j] == -1)
                    continue;
                
                int move = data[i][j];
                
                if(i > 0 && city[i-1][j] != -1) {
                    newcity[i-1][j] += move;
                    newcity[i][j] -= move;
                }
                if(i < r-1 && city[i+1][j] != -1) {
                    newcity[i+1][j] += move;
                    newcity[i][j] -= move;
                }
                if(j > 0 && city[i][j-1] != -1) {
                    newcity[i][j-1] += move;
                    newcity[i][j] -= move;
                }
                if(j < c-1 && city[i][j+1] != -1) {
                    newcity[i][j+1] += move;
                    newcity[i][j] -= move;
                }
            }
        }
        city = newcity; // Update the city grid
    }
    
    int mx = INT_MIN, mn = INT_MAX;
    
    for(int i = 0; i < r; ++i) {
        for(int j = 0; j < c; ++j) {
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
