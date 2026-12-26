#include <bits/stdc++.h>
using namespace std;

int T, n, m, l, ans;
vector <int> gri[10005];
bool visits[10005] = {false}; // True if the domino has fallen

void DFS(int x) {
    visits[x] = true;
    ans ++;
    for (int i : gri[x]) {
        if (!visits[i]) 
            DFS(i);
    }
}

int main()
{
    cin >> T;
    while (T --) {
        ans = 0;
        for (int i=1 ; i<=n ; i++)
            gri[i].clear();
        fill (visits, visits+n+1, false);
        cin >> n >> m >> l;
        for (int i=0 ; i<m ; i++) {
            int from, to;
            cin >> from >> to;
            gri[from].push_back(to);
        }

        while (l --) {
            int x;
            cin >> x;
            if (visits[x]) continue;
            DFS(x);
        }

        cout << ans << "\n";
    }
}
