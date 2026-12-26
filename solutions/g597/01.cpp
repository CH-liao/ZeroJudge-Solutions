#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    io;
    int n, m;
    cin >> n >> m;
    vector<int> a(n+1), f(n+1, 0);
    for (int i=0 ; i<m ; i++) {
        int l, r, w;
        cin >> l >> r >> w;
        f[l-1] += w;
        f[r] -= w;
    }

    for (int i=1 ; i<=n ; i++)
        f[i] += f[i-1];
    
    for (int i=1 ; i<=n ; i++)
        cin >> a[i];
    f.pop_back();
    sort(f.begin(), f.end());
    sort(a.rbegin(), a.rend());
    int ans = 0;
    for (int i=0 ; i<n ; i++)
        ans += f[i] * a[i];
    cout << ans << "\n";
    return 0;
    

}
