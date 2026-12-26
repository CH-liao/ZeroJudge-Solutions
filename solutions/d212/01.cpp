#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);
#define MAXN (int)(2e5 + 10)

int n, m;
signed main()
{
    int dp[101];
    dp[0] = 1;
    dp[1] = 1;
    for (int i=2 ; i<101 ; i++)
        dp[i] = dp[i-1] + dp[i-2];
    while(cin >> n) {
        cout << dp[n] << "\n";
    }

}
