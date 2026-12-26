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

    // 第一次 DFS，找到距離 0 最遠的節點
    dfs(0, -1, 0);
    // 重置最大深度
    md = -1;
    // 第二次 DFS，找到從 mi 出發最遠的距離
    dfs(mi, -1, 0);
    cout << md << '\n';
}
