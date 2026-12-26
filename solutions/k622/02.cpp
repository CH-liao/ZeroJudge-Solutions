#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> dp(k + 1, 0);
    vector<int> w(n), c(n);
    
    // Read the weights and values
    for (auto &s : w) cin >> s;
    for (auto &s : c) cin >> s;
    
    // Update the dynamic programming table
    for (int i = 0; i < n; i++) {
        for (int j = k; j >= w[i]; j--) {
            dp[j] = max(dp[j], dp[j - w[i]] + c[i]);
        }
    }
    
    // Print the result
    cout << dp[k] << endl;
    return 0;
}
