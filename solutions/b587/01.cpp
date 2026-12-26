#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<long long> dp(31, 0);
    dp[0] = 1;
    
    for (int i = 2; i <= 30; i += 2) {
        dp[i] = dp[i - 2] * 3;
        for (int j = i - 4; j >= 0; j -= 2) {
            dp[i] += dp[j] * 2;
        }
    }
    
    int n;
    while (cin >> n) {
        if (n == -1) break;
        cout << dp[n] << endl;
    }
    
    return 0;
}
