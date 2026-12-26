#include <bits/stdc++.h>
using namespace std;

int solve() {
    string s;
    cin >> s;
    if (s == "f") {
        int x = solve();
        return 2*x - 3;
    } else if (s == "g") {
        int x = solve();
        int y = solve();
        return 2*x + y - 7;
    } else if (s == "h") {
        int x = solve();
        int y = solve();
        int z = solve();
        return 3 * x - 2 * y + z;
    }
    else 
        return stoi(s);
}

signed main()
{
    cout << solve();
}
