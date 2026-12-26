#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    int n;
    while (cin >> n) {
        priority_queue<pair<int, int> > q;
        for (int i=0 ; i<n ; i++) {
            int a, b;
            cin >> a >> b;
            q.push({b, a});
        }
        int now = 0, ans = 0;
        for (; q.size() ; q.pop()) {
            now += q.top().second;
            ans = max(ans, now + q.top().first);
        }

        cout << ans << "\n";
    }
}
