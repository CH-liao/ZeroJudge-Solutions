#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> dp(k + 1, 0);
    vector<int> w(n), c(n);
    
    // 讀取重量和價值
    for (auto &s : w) cin >> s;
    for (auto &s : c) cin >> s;
    
    // 動態規劃更新
    for (int i = 0; i < n; i++) {
        for (int j = k; j >= w[i]; j--) {
            dp[j] = max(dp[j], dp[j - w[i]] + c[i]);
        }
    }
    
    // 輸出結果
    cout << dp[k] << endl;
    return 0;
}
