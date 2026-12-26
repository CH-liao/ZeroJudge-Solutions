#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    io;
    int n, ans = 0;
    cin >> n;
    vector<pair<int, int> > a(n);
    for (int i=0 ; i<n ; i++)
        cin >> a[i].first >> a[i].second;
    sort(a.begin(), a.end());

    int l = a[0].first, r = a[0].second;
    for (int i=1 ; i<n ; i++) {
        if (a[i].first > r) {
            ans += r - l;
            r = a[i].second;
            l = a[i].first;
        } else {
            r = max(r, a[i].second);
        }
    }
    ans += r - l;
    cout << ans;

}
