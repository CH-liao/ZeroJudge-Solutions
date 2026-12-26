#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    int n, l, ans = 0;
    cin >> n >> l;
    set <int> s;
    s.insert(0);
    s.insert(l);
    vector<pair<int, int> > a;
    while(n --) {
        int z, w;
        cin >> z >> w;
        a.emplace_back(w, z);
    }
    sort(a.begin(), a.end());
    for (int i=0 ; i<a.size() ; i++) {
        int cnt = a[i].second;
        s.insert(cnt);
        auto it = s.find(cnt);
        it ++;
        ans += *it;
        it --; it --;
        ans -= *it;
    }
    cout << ans;
}
