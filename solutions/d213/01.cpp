#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    // io;
    int n;
    
    int dp[64] = {0}, nn[65] = {0};
    nn[0] = 2;
    for (int i=1 ; i<=64 ; i++)
        nn[i] = nn[i-1] * 2;

    dp[0] = 2;
    int times = 0;
    for (int i=1 ; i<=63 ; i++) {
        if (i >= 10)  dp[i] = dp[i-1] + nn[i] - nn[times ++];
        else  dp[i] = dp[i-1] + nn[i];
    }

    while (cin >> n) {
        cout << dp[n] << "\n";
    }
}
