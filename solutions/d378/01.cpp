#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    io;
    int N, M, d = 1;
    while(cin >> N >> M) {
        int MAP[N][M];
        for (int i=0 ; i<N ; i++)
            for (int j=0 ; j<M ; j++)
                cin >> MAP[i][j];
        
        int dp[N][M];
        dp[0][0] = 0;
        for (int i=1 ; i<N ; i++) {
            dp[i][0] = dp[i-1][0] + MAP[i][0];
        }
        for (int j=1 ; j<M ; j++) {
            dp[0][j] = dp[0][j-1] + MAP[0][j];
        }

        for (int i=1 ; i<N ; i++) {
            for (int j=1 ; j<M ; j++)
                dp[i][j] = min(dp[i-1][j], dp[i][j-1]) + MAP[i][j];
        }
        cout << "Case #" << d++ << " :\n";
        cout << dp[N-1][M-1] << "\n";
    }
}
