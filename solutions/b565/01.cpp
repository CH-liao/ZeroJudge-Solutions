#include <bits/stdc++.h>
using namespace std;

int n;

signed main()
{
    while (cin >> n) {
        int ans = 0, sum = 0;
        for (int i=0 ; i<n ; i++) {
            int t;
            cin >> t;
            sum = max(t, sum + t);
            ans = max(ans, sum);
        }
        cout << ans << "\n";
    }   
}
