#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<int,int> i,pair<int,int> j) {
    return i.first * j.second < i.second * j.first;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    vector<pair<int,int> > a(n);
    for(int i=0 ; i<n ; i++)
        cin >> a[i].first;
    for(int i=0 ; i<n ; i++)
        cin >> a[i].second;
    sort(a.begin(), a.end(), cmp);

    long long ans = 0, t =0;
    for(int i=0 ; i<n-1 ; i++) {
        t += a[i].first;
        ans += a[i+1].second * t;
    }
    cout << ans;
}
