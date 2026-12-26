#include <bits/stdc++.h>
using namespace std;

long long v[200000], dp[200000][30];
long long n, k, ans = 0;

signed main() 
{
    cin >> n >> k;
    for (int i = 1; i <= n; i++) { 
        cin >> v[i]; 
        for (int j = 0; j <= k; j++) {
            if (j > 0) dp[i][j] = dp[i-1][j-1]; 
            dp[i][j] = max(dp[i][j], dp[i-1][j] + v[i]); 
        }
    }

    for (int i = 0; i <= k; i++) 
        for (int j = 1; j <= n; j++) 
            ans = max(ans, dp[j][i]);
    cout << ans << "\n";
}
