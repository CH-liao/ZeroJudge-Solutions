#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    vector<pair<int, int> > a(n);
    for(int i=0 ; i<n ; i++)
        cin >> a[i].first >> a[i].second;

    sort(a.begin(), a.end());
    int ans = 0, r = a[0].second, l = a[0].first;
    for(int i=1 ; i<n ; i++) {
        if(a[i].first >= r) {
            ans += r - l;
            l = a[i].first, r = a[i].second;
        }
        else r = max(r, a[i].second);
    }
    ans += r - l;
    cout << ans;
}
