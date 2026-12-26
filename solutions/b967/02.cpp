#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

int n;
vector<int> gri[(int)(1e5+10)];
int d[(int)(1e5+10)] = {0};

void DFS(int x, int par) {
    for (int i : gri[x]) {
        if (i == par) continue;
        d[i] = d[x] + 1;
        DFS(i, x);
    }
}

signed main()
{
    io;
    cin >> n;
    for (int i = 0; i < n-1; i++) { 
        int a, b;
        cin >> a >> b;
        gri[a].push_back(b);
        gri[b].push_back(a);
    }

    DFS(0, -1);
    int u = 0;
    for (int i = 0; i < n; i++) {
        if (d[i] > d[u]) u = i;  
    }
    fill(d, d+n, 0);
    DFS(u, -1);

    cout << *max_element(d, d+n);  
}
