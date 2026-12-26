#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    string dummy;
    getline(cin, dummy);

    while (T--) {
        string ss;
        while (getline(cin, ss) && ss.empty());

        stringstream sstream(ss);
        vector<int> a;
        int val;
        while (sstream >> val) {
            a.push_back(val);
        }

        int n = a.size();
        sort(a.begin(), a.end());

        int mx = a[n - 1];
        int mn = a[0];
        int d = (mx - mn) / (n - 1);

        vector<int> ans(n);
        for (int i = 0; i < n; i++) {
            ans[i] = mn + i * d;
        }

        int m = 0, dd = 0;

        for (int i = 0; i < n; i++) {
            if (!binary_search(a.begin(), a.end(), ans[i])) {
                m = ans[i];
                break;
            }
        }

        for (int i = 1; i < n; i++) {
            if (a[i] == a[i - 1]) {
                dd = a[i];
                break;
            }
        }

        cout << m << " " << dd << "\n";
    }

    return 0;
}
