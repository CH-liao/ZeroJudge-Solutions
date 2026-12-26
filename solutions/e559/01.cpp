#include <bits/stdc++.h>
using namespace std;

signed main() {
    int t;
    cin >> t;
    cin.ignore();
    while (t--) {
        string s;
        getline(cin, s);
        stringstream ss(s);
        vector<int> w;
        int n, sum = 0;
        while (ss >> n) {
            w.push_back(n);
            sum += n;
        }

        if (sum & 1) {
            cout << "NO\n";
            continue;
        }

        int M = sum / 2;
        vector<int> dp(M + 1, false);
        dp[0] = true;

        // 修正: dp 必須逆向更新
        for (int j = 0; j < w.size(); j++) { // 已修正
            for (int i = M; i >= w[j]; i--) { // 已修正
                dp[i] = dp[i] || dp[i - w[j]];
            }
        }

        if (dp[M]) cout << "YES\n";
        else cout << "NO\n";
    }
}
