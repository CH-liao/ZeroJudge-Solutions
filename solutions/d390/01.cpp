#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    int t;
    cin >> t;
    while (t --) {
        int n, sum = 0;
        cin >> n;
        vector<int> coins(n);
        for (int i=0 ; i<n ; i++) {
            cin >> coins[i];
            sum += coins[i];
        }

        int half = sum / 2;
        vector<bool> dp(half+1, false);
        dp[0] =true;

        for (int i=0 ; i<n ; i++) {
            for (int j=half ; j>=coins[i] ; j--) {
                if (dp[j - coins[i]])
                    dp[j] = true;
            }
        }
    
        int i = 0, x;
        for (; i<=half ; i++) {
            if (dp[i]) x = i;
        }

        cout << sum - 2 * x << "\n";
        
    }
}
