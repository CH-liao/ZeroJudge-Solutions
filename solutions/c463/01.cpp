#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    io;
    int n;
    cin >> n;
    queue <int> q;
    vector<int> deg(n+1);
    vector<int> par(n+1, -1);
    vector<int> h(n+1, 0);
    for (int i=1 ; i<=n ; i++) {
        cin >> deg[i];
        if (!deg[i]) q.push(i);
        for (int j=0 ; j<deg[i] ; j++) {
            int temp;
            cin >> temp;
            par[temp] = i;
        }
    }

    
    int u = 1, total = 0;
    while (par[u] != -1)  u ++;
    
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        total += h[v];
        int p = par[v];
        if (v == u) break;
        h[p] = max(h[p], h[v] + 1);
        if (-- deg[p] == 0)
            q.push(p);
    }

    cout << u << '\n' << total;
}
