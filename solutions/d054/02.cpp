#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    int t;
    cin >> t;
    while (t --) {
        int n;
        cin >> n;
        vector<int> dp(n+1, 0);
        dp[0] = 1;
        dp[1] = 1;
        dp[2] = 5;
        for (int i=3 ; i<=n ; i++)
            dp[i] = dp[i-1] + 4*dp[i-2] + 2*dp[i-3];
        cout << dp[n] << "\n";
    }
}
