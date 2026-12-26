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

        // The fix is to update dp in reverse order
        for (int j = 0; j < w.size(); j++) { // Fixed
            for (int i = M; i >= w[j]; i--) { // Fixed
                dp[i] = dp[i] || dp[i - w[j]];
            }
        }

        if (dp[M]) cout << "YES\n";
        else cout << "NO\n";
    }
}
