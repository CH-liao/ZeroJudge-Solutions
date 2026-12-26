#include <bits/stdc++.h>

using namespace std;

int tb[50][50]; // Game board

signed main() {
    int n, m;
    cin >> n >> m;
    // Read the input
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> tb[i][j];
        }
    }
    int ans = 0;
    // Make at least n*m passes to find all matching pairs
    for (int _ = 0; _ < 1000; _++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (tb[i][j] == -1) continue;
                // Look for a match above
                if (i > 0) {
                    int k = i-1;
                    while (k >= 0 && tb[k][j] == -1) k--;
                    if (tb[i][j] == tb[k][j]) {
                        // Found a match
                        ans += tb[i][j]; // Add to the score
                        tb[i][j] = tb[k][j] = -1; // Mark both cards as matched
                        continue; // Skip this card once it has a match
                    }
                }
                // Look for a match to the left
                if (j > 0) {
                    int k = j-1;
                    while (k >= 0 && tb[i][k] == -1) k--;
                    if (tb[i][j] == tb[i][k]) {
                        // Found a match
                        ans += tb[i][j]; // Add to the score
                        tb[i][k] = tb[i][j] = -1; // Mark both cards as matched
                        continue; // Skip this card once it has a match
                    }
                }
            }
        }
    }
    cout << ans << endl;
}
