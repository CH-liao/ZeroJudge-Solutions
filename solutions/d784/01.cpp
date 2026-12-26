#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    io;
    int t;
    cin >> t;
    while (t --) {
        int n, ans = -1, sum = 0;
        cin >> n;
        for (int i=0 ; i<n ; i++) {
            int temp;
            cin >> temp;
            sum = max(sum+temp, temp);
            ans = max(ans, sum);
        }
        cout << ans << "\n";
    }
}
