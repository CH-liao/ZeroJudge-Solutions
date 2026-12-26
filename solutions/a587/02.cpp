#include <bits/stdc++.h>
using namespace std;

signed main()
{
   // cin.tie(0)->sync_with_stdio(0);
    int n;
    while (cin >> n) {
        int h[n], w[n];
        for (int i=0 ; i<n ; i++)
            cin >> w[i] >> h[i];

        int M;
        cin >> M;
        vector <int> dp(M+1, 0);
        for (int i=0 ; i<n ; i++) {
            for (int j=M ; j>=w[i] ; j--)
                dp[j] = max(dp[j], dp[j-w[i]] + h[i]);
        }

        cout << dp[M] << endl;
    }
}
