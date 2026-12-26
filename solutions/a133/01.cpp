#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    int n, m, d =1;
    while (cin >> n >> m && n && m) {
        vector<vector<int> > dp(n+1, vector<int>(m+1));
        int a[n], b[m];
        for (int i=0 ; i<n ; i++)   
            cin >> a[i];
        for (int j=0 ; j<m ; j++)
            cin >> b[j];
        for (int i=0 ; i<=m ; i++) {
            dp[0][i] = 0;
        }
        for (int i=1 ; i<=n ; i++) {
            dp[i][0] = 0;
            for (int j=1 ; j<=m ; j++) {
                if (a[i-1] == b[j-1]) dp[i][j] = dp[i-1][j-1] + 1;
                else dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    
        cout << "Twin Towers #" << d ++ << "\nNumber of Tiles : " << dp[n][m] << "\n";
    }
}
