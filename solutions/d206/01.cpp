#include <bits/stdc++.h>
using namespace std;
#define io cin.tie(0)->sync_with_stdio(0);

int main() {
    io;
    int n;
    while (cin >> n) {
        vector<vector<int>> M(n, vector<int>(n));
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                cin >> M[i][j];

        int ans = INT_MIN;
        for (int top = 0; top < n; ++top) {
            vector<int> temp(n, 0); // Column sums from top through bot.
            for (int bot = top; bot < n; ++bot) {
                for (int col = 0; col < n; ++col)
                    temp[col] += M[bot][col];

                // Kadane's algorithm picks the best contiguous columns for these rows.
                int sum = 0, mx = INT_MIN;
                for (int i = 0; i < n; ++i) {
                    sum = max(temp[i], sum + temp[i]);
                    mx = max(mx, sum);
                }
                ans = max(ans, mx);
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
