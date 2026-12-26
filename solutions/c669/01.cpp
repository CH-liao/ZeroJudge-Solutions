#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin >> T;
    string temp;
    getline(cin, temp);

    while (T--) {
        string ss;
        getline(cin, ss);
        if (ss.empty()) break;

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
