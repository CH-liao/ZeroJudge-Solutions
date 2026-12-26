#include <bits/stdc++.h>
using namespace std;
#define io ios_base::sync_with_stdio(0); cin.tie(0);

int main()
{
    io;
    int n, m, ans = 0, op;
    cin >> n >> m;
    int a[400005] = {0};
    for(int i=1 ; i<=n ; i++) {
        cin >> a[i];
        a[i] += a[i-1];
    }
    for(int i=1 ; i<=n ; i++)
        a[i+n] = a[i] + a[n];
    while(m --) {
        cin >> op;
        ans = lower_bound(a+1+ans, a+1+ans+n, op + a[ans]) - a;
        if(ans > n) ans -= n;
    }
    if(ans == n) ans = 0;
    cout << ans;
}
