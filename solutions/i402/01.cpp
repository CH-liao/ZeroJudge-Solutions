#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    io;
    int n, m, ans = INT_MIN;
    cin >> n >> m;
    vector<int> a(n+1), b(m+1);
    for (int i=1 ; i<=n ; i++)
        cin >> a[i];
    for (int i=1 ; i<=m ; i++)   
        cin >> b[i];
    vector<vector<int> > dp(n+1, vector<int> (m+1, 0));
    for (int i=1 ; i<=m ; i++) {
        dp[1][i] = a[1] * b[i];
        ans = max(ans, dp[1][i]);
    }
    
    for (int i=2 ; i<=n ; i++) {
        dp[i][1] = a[i] * b[1];
        ans = max(ans, dp[i][1]);
        for (int j=2 ; j<=m ; j++) {
            dp[i][j] = max((long long)0, dp[i-1][j-1]) + a[i] * b[j];
            ans = max(ans, dp[i][j]);
        }
    }
    
    reverse(a.begin() + 1, a.end());
    for (int i=1 ; i<=m ; i++) {
        dp[1][i] = a[1] * b[i];
        ans = max(ans, dp[1][i]);
    }
    
    for (int i=2 ; i<=n ; i++) {
        dp[i][1] = a[i] * b[1];
        ans = max(ans, dp[i][1]);
        for (int j=2 ; j<=m ; j++) {
            dp[i][j] = max((long long)0, dp[i-1][j-1]) + a[i] * b[j];
            ans = max(ans, dp[i][j]);
        }
    }

    cout << ans;
    /*for (int i=1 ; i<=n ; i++) {
        for (int j=1 ; j<=m ; j++)
            cout << setw(5) << dp[i][j] << " ";
        cout << "\n";
    }*/
}
