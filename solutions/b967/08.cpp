#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> g;
int md = -1, mi = -1;

void dfs(int idx, int father, int depth) {
    for (auto i : g[idx]) {
        if (i != father) {
            dfs(i, idx, depth + 1);
        }
    }
    if (depth > md) {
        md = depth;
        mi = idx;
    }
}

signed main() {
    int n, a, b;
    cin >> n;
    g.assign(n, vector<int>());
    for (int i = 1; i < n; i++) {
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    // The first DFS finds an endpoint of a diameter.
    dfs(0, -1, 0);
    md = -1;
    dfs(mi, -1, 0);
    cout << md << '\n';
}
