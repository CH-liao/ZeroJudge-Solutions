#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    int n;
    cin >> n;
    unordered_map<int, int> M;
    for (int i=0 ; i<n ; i++) {
        int x;
        cin >> x;
        x /= 10;
        x %= 100;
        M[x] ++;
    }

    vector<pair<int, int> > a(M.begin(), M.end());
    sort(a.begin(), a.end());
    for (auto &S : a)
        cout << S.first << " " << S.second << "\n";
}
