#include <bits/stdc++.h>
using namespace std;

int main()
{
    int coin[8] = {1, 13, 33, 43, 139, 169, 1309, 2597};
    int n;
    while(cin >> n)
    {
        vector<long long> dp(n + 1, 0);
        
        dp[0] = 1; // Only the empty selection makes zero.
        
        for(int i = 0; i < 8; i++)
        {
            for(int j = coin[i]; j <= n; j++)
            {
                dp[j] += dp[j - coin[i]];
            }
        }
        
        cout << dp[n] << endl;
    }
}
