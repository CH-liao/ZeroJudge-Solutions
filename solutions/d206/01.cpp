#include <bits/stdc++.h>
using namespace std;
#define io cin.tie(0)->sync_with_stdio(0);

int main() {
    io;
    int n;
    while (cin >> n) { // Read n at the start of each test case
        vector<vector<int>> M(n, vector<int>(n)); // Define matrix M
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                cin >> M[i][j];

        int ans = INT_MIN; // Store the maximum submatrix sum
        for (int top = 0; top < n; ++top) {
            vector<int> temp(n, 0); // Column sums for the current region
            for (int bot = top; bot < n; ++bot) {
                for (int col = 0; col < n; ++col)
                    temp[col] += M[bot][col]; // Add up each column between the top and bottom rows

                // Use Kadane's algorithm to find the maximum sum
                int sum = 0, mx = INT_MIN; // Track the running sum and the best sum so far
                for (int i = 0; i < n; ++i) {
                    sum = max(temp[i], sum + temp[i]); // Update sum
                    mx = max(mx, sum); // Update mx
                }
                ans = max(ans, mx); // Update the overall maximum
            }
        }

        cout << ans << "\n"; // Print the result for this test case
    }
    return 0;
}
