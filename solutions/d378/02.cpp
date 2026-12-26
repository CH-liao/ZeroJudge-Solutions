#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m,d;
    d = 0;
    while(cin >> n >> m){
        d++;
        cout << "Case #" << d << " :" << endl;
        vector<vector<int> > MAP(n,vector<int>(m));
        for(int i=0 ; i<n ; i++)
            for(int j=0 ; j<m ; j++)
                cin >> MAP[i][j];
        
        int dp[n][m];
        dp[0][0] = MAP[0][0];
        for(int i=1 ; i<n ; i++)
            dp[i][0] = MAP[i][0] + dp[i-1][0];
        
        for(int i=1 ; i<m ; i++)
            dp[0][i] = MAP[0][i] + dp[0][i-1];
            
        for(int i=1 ; i<n ; i++)
            for(int j=1 ; j<m ; j++)
                dp[i][j] = min(dp[i-1][j] , dp[i][j-1]) + MAP[i][j];
                
        cout << dp[n-1][m-1] << endl;
        
        
    }
}
