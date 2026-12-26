#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; i++) 
        cin >> A[i];
    vector<vector<int>> dp(n, vector<int>(n, 0));
    for (int len = 2; len < n; ++len) {
        for (int i = 0; i + len < n; ++i) {
            int j = i + len;
            dp[i][j] = INT_MAX;
            for (int k = i + 1; k < j; ++k) {
                int p = A[i] * A[k] * A[j];
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j] + p);
            }
        }
    }

    cout << dp[0][n-1] << endl;

}
