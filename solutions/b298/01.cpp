#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

int n, m, q, l;
vector <int> gri[10010];
bool check[10010];

void BFS(int x) {
    bool visits[n+10] = {false};
    queue<int> q;
    q.push(x);
    visits[x] = true;
    while (!q.empty()) {
        int now = q.front();
        q.pop();
        for (int i : gri[now]) {
            if (!visits[i]) {
                q.push(i);
                check[i] = true;
                visits[i] = true;
            }
        }
    }
}

signed main()
{
    io;
    cin >> n >> m >> l >> q;
    for (int times=0 ; times<m ; times++) {
        int from, to;
        cin >> from >> to;
        gri[from].push_back(to);
    }

    int arr[l];
    for (int i=0 ; i<l ; i++) {
        cin >> arr[i];
        check[arr[i]] = true;
        BFS(arr[i]);
    }

    while (q --) {
        int xx;
        cin >> xx;
        if (!check[xx]) cout << "YA~~\n";
        else cout << "TUIHUOOOOOO\n";   
    }
}
