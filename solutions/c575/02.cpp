#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

int n, m;
int p[50005];

bool check(int x) {
    int use = 0, R = -1;
    for(int i=0 ; i<n ; i++) {
        if(p[i] > R) {
            R = p[i] + x;
            if(++use > m) return false; 
        }
    }
    return true;
}

signed main()
{
    io;
    cin >> n >> m;
    for(int i=0 ; i<n ; i++)
        cin >> p[i];
    sort(p, p+n);
    int l = 1, r = p[n-1] - p[0];
    while(r >= l) {
        int mid = r + l >> 1;
        if(check(mid)) r = mid;
        else l = mid + 1;
        if(r == l) break;
    }
    cout << r;
}
