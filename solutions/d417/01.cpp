#include <bits/stdc++.h>
using namespace std;

int main() {
    int x;
    while (cin >> x) {
        vector<pair<int, int>> ans; // Store the Egyptian fraction decompositions
        for (int a = x + 1; a <= 2 * x; a++) { // a must be greater than x
            if ((a * x) % (a - x) == 0) { // Check whether b is an integer
                int b = (a * x) / (a - x); // Calculate b
                ans.push_back({a, b});
            }
        }
        cout << ans.size() << '\n'; // Print the number of decompositions
        for (auto p : ans) {
            cout << "1/" << x << " = 1/" << p.second << " + 1/" << p.first << '\n';
        }
    }
    return 0;
}
