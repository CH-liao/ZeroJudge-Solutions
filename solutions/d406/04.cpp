#include <bits/stdc++.h>
using namespace std;

int S, n, m;
vector <vector <int> > M(105, vector <int> (105));
int times = 1;
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 1 && y >= 1 && x <= n && y <= m && M[x][y];
}

void BFS(int x, int y) {
    if (S == 1) S = 4;
    else S = 3;
    queue <pair<int, int> > q;
    q.push({x, y});
    vector <vector <int> > d(105, vector <int> (105, INT_MAX));
    d[x][y] = 1;
    while (!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        for (int i=0 ; i<S ; i++) {
            int nx = now.first + dz[0][i], ny = now.second + dz[1][i];
            if (in(nx, ny) && d[nx][ny] == INT_MAX) {
                d[nx][ny] = d[now.first][now.second] + 1;
                q.push({nx, ny});
            } 
        }
    }

    cout << "Case " << times ++ << ":\n";
    for (int i=1 ; i<=n ; i++) {
        for (int j=1 ; j<=m ; j++) {
            if (d[i][j] == INT_MAX) cout << "0 ";
            else cout << d[i][j] << " ";
        }

        cout << "\n";
    }
}

signed main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    while (cin >> S >> n >> m) {
        int rx, ry;
        for (int i=1 ; i<=n ; i++) {
            for (int j=1 ; j<=m ; j++) {
                cin >> M[i][j];
                if (i == 1 && M[i][j]) rx = i, ry = j;
            }
        }

        BFS(rx, ry);
    }
}
