#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);
 
signed main() {
    io;
    int k, Mxans = 0, ans = 0;
    vector<pair<int, int> > v;
    string a;
    cin >> k >> ws >> a;
    v.push_back({(isupper(a[0]) ? 1 : 0), 1});
    for(int i=1; i<a.size(); i++) {
        int x = (isupper(a[i]) ? 1 : 0);
        if(v.back().first == x) v.back().second++;
        else v.push_back({x, 1});
    }
    for(int i=0; i<v.size(); i++) {
        if(v[i].second == k || (v[i].second > k && ans == 0)) {
            ans += k;
            Mxans = max(ans, Mxans);
        }
        else if(v[i].second > k) {
            ans += k;
            Mxans = max(ans, Mxans);
            ans = k;
        }
        else {
            Mxans = max(ans, Mxans);
            ans = 0;
        }
    }
    cout << Mxans;
}
