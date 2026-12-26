#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    io;
    int n, m;
    cin >> n >> m;
    int ans = 0;
    int a[2*n+10] = {0};
    for(int i=1 ; i<=n ; i++) {
        cin >> a[i];
        a[i] += a[i-1]; 
    }
    for(int i=1 ; i<=n ; i++) {
        a[n+i] = a[i] + a[n];
    }
    while(m --) {
        int op;
        cin >> op;
        ans = lower_bound(a+1+ans, a+1+ans+n, op+a[ans]) - a;
        if(ans > n) ans -= n;
    }
    if(ans == n) ans = 0;
    cout << ans;
}
