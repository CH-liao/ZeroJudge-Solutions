#include <bits/stdc++.h>
using namespace std;

const int MOD = 100000;
const int dx[4] = {1, -1, 0, 0};
const int dy[4] = {0, 0, 1, -1};
int n, m, sx, sy, ex, ey;

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    while(cin >> n >> m) {
        vector<vector<int>> grid(n, vector<int>(m));
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < m; ++j)
                cin >> grid[i][j];
        cin >> sx >> sy >> ex >> ey;

        if(grid[sx][sy] == 1 || grid[ex][ey] == 1) {
            cout << 0 << endl;
            continue;
        }

        queue<pair<int, int>> q;
        q.push({sx, sy});
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        vector<vector<int>> ways(n, vector<int>(m, 0));
        dist[sx][sy] = 0;
        ways[sx][sy] = 1;

        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();

            for (int i = 0; i < 4; ++i) {
                int nx = x + dx[i];
                int ny = y + dy[i];
                if (in(nx, ny) && !grid[nx][ny]) {
                    if (dist[nx][ny] > dist[x][y] + 1) {
                        dist[nx][ny] = dist[x][y] + 1;
                        ways[nx][ny] = ways[x][y];
                        q.push({nx, ny});
                    } else if (dist[nx][ny] == dist[x][y] + 1) {
                        ways[nx][ny] = (ways[nx][ny] + ways[x][y]) % MOD;
                    }
                }
            }
        }
        cout << ways[ex][ey] << "\n";
    }
}
