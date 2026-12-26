#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

vector<vector<int> > M(5005, vector<int>(5005, 0));
bool visits[5005] = {false};
int ans = 0, n, vk, q;

void DFS(int x, int sum) {
    if (x != vk && sum >= q) ans ++;

    for (int i=1 ; i<=n ; i++) {
        if (i == x) continue;
        if (M[i][x] != 0 && !visits[i]) {
            visits[i] = true;
            DFS(i, min(sum, M[i][x]));
            visits[i] = false;
        }
    }

}

signed main()
{
    cin >> n >> vk >> q;
    for  (int i=0 ; i<n-1 ; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        M[a][b] = c;
        M[b][a] = c;
    }
    visits[vk] = true;
    DFS(vk, INT_MAX);
    cout << ans;
}
