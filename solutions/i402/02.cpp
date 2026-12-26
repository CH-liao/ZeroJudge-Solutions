#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, m, ans = INT_MIN;
    cin >> n >> m;
    int a[n], b[m];
    for(int i=0 ; i<n ; i++)
        cin >> a[i];
    for(int j=0 ; j<m ; j++)
        cin >> b[j];
    int dp[n][m];
    for(int i=0 ; i<n ; i++) {
        dp[i][0] = a[i] * b[0];
        ans = max(ans, dp[i][0]);
    }
    for(int j=1 ; j<m ; j++) {
        dp[0][j] = a[0] * b[j];
        ans = max(ans, dp[0][j]);
        for(int i=1 ; i<n ; i++) {
            dp[i][j] = max(dp[i-1][j-1], 0) + a[i] * b[j];
            ans = max(ans, dp[i][j]);
        }
    }

    reverse(b, b+m);
    for(int i=0 ; i<n ; i++) {
        dp[i][0] = a[i] * b[0];
        ans = max(ans, dp[i][0]);
    }
    for(int j=1 ; j<m ; j++) {
        dp[0][j] = a[0] * b[j];
        ans = max(ans, dp[0][j]);
        for(int i=1 ; i<n ; i++) {
            dp[i][j] = max(dp[i-1][j-1], 0) + a[i] * b[j];
            ans = max(ans, dp[i][j]);
        }
    }
    cout << ans;
}
