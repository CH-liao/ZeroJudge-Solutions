#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

bool cmp(pair<int ,int> a, pair<int, int> b) {
    return a.first > b.first;
}

signed main()
{
    io;
    int n;
    cin >> n;
    int a[n+1];
    vector<int> pos(n+1, 0);
    vector<pair<int, int> > t;
    for (int i=1 ; i<=n ; i++) {
        cin >> a[i];
        pos[i] = pos[i-1] + a[i];
        t.emplace_back(a[i], i);
    }

    sort(t.begin(), t.end(), cmp);
    
    int L = 1, R = n, now = n-1;
    while (R > L) {
        while (t[now].second > R || t[now].second < L)
            now --;
            
        int mid = t[now].second;
        int sum1 = pos[mid-1] - pos[L-1], sum2 = pos[R] - pos[mid];
        if (sum1 <= sum2) L = mid + 1;
        else R = mid - 1;
    }
    cout << a[R];
}
