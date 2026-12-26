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

    // First DFS: find the node farthest from 0
    dfs(0, -1, 0);
    // Reset the maximum depth
    md = -1;
    // Second DFS: find the greatest distance from mi
    dfs(mi, -1, 0);
    cout << md << '\n';
}
