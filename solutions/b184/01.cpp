#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int n;
    while (cin >> n) {
        vector <int> c(n), w(n);
        for (int i=0 ; i<n ; i++)
            cin >> c[i] >> w[i];

        int dp[101];
        fill (dp, dp+101, 0);

        for (int i=0 ; i<n ; i++) {
            for (int j=100 ; j>=c[i] ; j--)
                dp[j] = max(dp[j], dp[j-c[i]] + w[i]);
        }   

        cout << dp[100] << "\n";
    }
    
}
