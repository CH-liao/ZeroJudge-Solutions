#include <bits/stdc++.h>
using namespace std;

int main() {
    int x;
    while (cin >> x) {
        vector<pair<int, int>> ans;
        for (int a = x + 1; a <= 2 * x; a++) { // Taking a <= b gives x < a <= 2x.
            if ((a * x) % (a - x) == 0) { // b = ax/(a-x) must be an integer.
                int b = (a * x) / (a - x);
                ans.push_back({a, b});
            }
        }
        cout << ans.size() << '\n';
        for (auto p : ans) {
            cout << "1/" << x << " = 1/" << p.second << " + 1/" << p.first << '\n';
        }
    }
    return 0;
}
