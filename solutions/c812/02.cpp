#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int> > a[100010];
bool visits[100010];
int minx[100010];

void DFS(int node, int minxx) {
    visits[node] = true;
    minx[node] = minxx;
    
    for(auto e : a[node]) {
        pair<int,int> now = e;
        if(!visits[now.first])
            DFS(now.first, min(minxx,now.second));
    }

}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, V, q, w, z, r, ans = 0;
    cin >> n >> V >> q;
    for(int i=0 ; i<n-1 ; i++) {
        cin >> w >> z >> r;
        a[w].emplace_back(z,r);
        a[z].emplace_back(w,r);
    }
    memset(visits, 0, sizeof(visits));
    DFS(V, INT_MAX);
    for(int i=1 ; i<=n ; i++)
        if(i != V && minx[i] >= q)
            ans ++;
    cout << ans;
}
