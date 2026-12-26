#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

int n, m, h;
vector <vector<int> > M(100, vector <int>(100, 0));
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void BFS(int r, int c, int t, int x) {
    queue <pair<int, int> > q;
    q.push({r, c});
    vector<vector<int> > d(n, vector<int>(m, INT_MAX));
    d[r][c] = 0;
    M[r][c] += x;

    while (!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        for (int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i], ny = now.second + dz[1][i];
            if (in(nx, ny) && d[nx][ny] == INT_MAX) {
                d[nx][ny] = d[now.first][now.second] + 1;
                if (d[nx][ny] <= t) {
                    q.push({nx, ny});
                    M[nx][ny] += x;
                }
            }
        }
    }
}

signed main()
{
    io;
    cin >> n >> m >> h;
    while (h --) {
        int r, c, t, x;
        cin >> r >> c >> t >> x;
        BFS(r, c, t, x);
    }

    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m-1 ; j++)
            cout << M[i][j] << " ";
        cout << M[i][m-1];
        if (i != n-1) cout << "\n";
    }
}
