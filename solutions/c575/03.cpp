#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

int n, k;
int p[50005];

bool check(int m) {
    int R = -1, use = 0;
    for(int i=0 ; i<n ; i++) {
        if(R < p[i]) {
            R = p[i] + m;
            if(++use > k) return 0;
        }
    }
    return true;
}

signed main()
{
    cin >> n >> k;
    for(int i=0 ; i<n ; i++)
        cin >> p[i];
    sort(p, p+n);
    int l = 1, r = 1e9 + 1;
    while(r > l) {
        int mid = r + l >> 1;
        if(check(mid)) r = mid;
        else l = mid + 1;
    }
    cout << l;
}
