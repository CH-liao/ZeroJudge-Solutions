#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

int n, m, l, r;
int arr[(int)(2e6)];

bool in(int x) {
    return x >= 0 && x < n && arr[x] >= 0 && arr[x] < n;
}

signed main()
{
    io;
    cin >> n >> m >> l >> r;
    for (int i=0 ; i<n ; i++)
        cin >> arr[i];
    
    if (m == 0) {
        cout << 0;
        exit(0);
    }
    
    queue<int> q;
    q.push(0);
    vector<int> d(n, -1);
    d[0] = 0;
     
    while (!q.empty()) {
        int now = q.front(); q.pop();
        int L = now - l, R = now + r;

        if (in(L) && d[arr[L]] == -1) {
            d[arr[L]] = d[now] + 1;
            if (arr[L] == m) {
                cout << d[arr[L]];
                exit(0);
            }
            q.push(arr[L]);
        }
        if (in(R) && d[arr[R]] == -1) {
            d[arr[R]] = d[now] + 1;
            if (arr[R] == m) {
                cout << d[arr[R]];
                exit(0);
            }
            q.push(arr[R]);
        }
    }
    
    cout << -1;
}
