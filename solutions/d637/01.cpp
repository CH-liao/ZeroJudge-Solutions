#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    io;
    vector<int> dp(101, -1);
    dp[0] = 0;
    int n;
    cin >> n;
    int a[n], b[n];
    for (int i=0 ; i<n ; i++)
        cin >> a[i] >> b[i];

    for (int i=0 ; i<n ; i++) {
        for (int j=100 ; j>=a[i] ; j--)
            dp[j] = max(dp[j], dp[j-a[i]] + b[i]);
    }
    cout << dp[100];
}
