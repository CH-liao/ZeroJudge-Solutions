#include <bits/stdc++.h>
using namespace std;
int a[3] = {1, 2, 2};

int main() {
    long long dp[1000001];
    memset(dp, 0, sizeof(dp));
    dp[0] = 1;
    
    // Fill the dp array using dynamic programming
    for (int i = 0; i < 3; i++) {
        for (int j = a[i]; j < 1000001; j++) {
            dp[j] += dp[j - a[i]]; // Fix this line
        }
    }
    
    int n;
    while (cin >> n) {
        cout << dp[n] << endl;
    }
}
