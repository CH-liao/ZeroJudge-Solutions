#include <bits/stdc++.h>
using namespace std;


signed main()
{
    int n, mn = 0;
    cin >> n;
    vector <pair<int, string> > ans;
    for (int i=0 ; i<n ; i++) {
        string s;
        cin >> s;
        set <char> ss;
        for (char c : s) {
            ss.insert(c);
        }
        ans.emplace_back((int)ss.size(), s); 
    }

    sort (ans.begin(), ans.end());

    cout << ans[0].second;
}
