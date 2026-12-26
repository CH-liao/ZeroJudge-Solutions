#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

int n;
vector<vector<int> > M(15, vector<int>(15));
bool visits[15][15];
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 1 && y >= 1 && x <= n && y <= n;
}

void BFS(int xx, int yy) {
    queue <pair<int, int> > q;
    q.push({xx, yy});
    visits[xx][yy] = true;
    
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        for (int i=0 ; i<4 ; i++) {
            int nx = x + dz[0][i], ny = y + dz[1][i];
            if (in(nx, ny) && M[nx][ny] == M[x][y] && !visits[nx][ny]) {
                visits[nx][ny] = true;
                q.push({nx, ny});
            }
        }
    }
}

signed main()
{
    cin >> n;
    for (int i=1 ; i<=n ; i++) 
        for (int j=1 ; j<=n ; j++)
            cin >> M[i][j];
    
    int ans = 0;
    for (int i=1 ; i<=n ; i++) {
        for (int j=1 ; j<=n ; j++) {
            if (!visits[i][j] && M[i][j] != 0) {
                BFS(i, j);
                ans ++;
            }
        }
    }

    cout << ans;
}
