#include <bits/stdc++.h>
using namespace std;
#define io cin.tie(0)->sync_with_stdio(0);

int n, m;
const int N = (int)(1e4) + 5;
vector <int> gri[N];
bool visits[N];

void DFS(int u) {
    visits[u] = true;
    for (int i : gri[u]) {
        if (!visits[i]) {
            DFS(i);
        }
    }
}

int main()
{
    io;
    //memset (visits, false, sizeof(visits));
    cin >> n >> m;
    for (int i=0 ; i<m ; i++) {
        int u, v;
        cin >> u >> v;
        gri[u].push_back(v);
        gri[v].push_back(u);
    }

    vector <int> ans;
    for (int i=1 ; i<=n ; i++) {
        if (!visits[i]) {
            ans.push_back(i);
            DFS(i);
        }
    }

    cout << "[";
    for (int i=0 ; i<ans.size() ; i++) {
        if (i != ans.size() - 1) {
            cout << ans[i] << ", ";
        }
        else cout << ans[i] << "]";
    }

    return 0;
}
