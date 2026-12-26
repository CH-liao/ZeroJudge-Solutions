#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    io;
    int n, l, ans = 0;
    cin >> n >> l;
    vector<pair<int, int> > arr;
    for (int i=0 ; i<n ; i++) {
        int x, y;
        cin >> x >> y;
        arr.emplace_back(y, x);
    }

    sort(arr.begin(), arr.end());
    set <int> s;
    s.insert(0);
    s.insert(l);
    for (int i=0 ; i<n ; i++) {
        s.insert(arr[i].second);;
        auto it = s.find(arr[i].second);
        it ++;
        ans += *it;
        it --, it --;
        ans -= *it;
    }

    cout << ans;
}
