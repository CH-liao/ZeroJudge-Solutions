#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

int n, m;
vector <vector<int> > M(35, vector<int>(35));
bool visits[35][35];
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 1 && y >= 1 && x <= n && y <= m && !visits[x][y];
}

int BFS(int x, int y) {
    queue<pair<int, int> > q;
    q.push({x, y});
    visits[x][y] = 0;
    int sum = 0;
    while (!q.empty()) {
        sum ++;
        pair <int, int> now = q.front();
        q.pop();
        for (int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i], ny = now.second + dz[1][i];
            if (in(nx, ny) && M[nx][ny] == M[x][y]) {
                q.push({nx, ny});
                visits[nx][ny] = true;
            }
        }
    }

    return sum-1;
}

signed main()
{
    io;
    cin >> n >> m;
    for (int i=1 ; i<=n ; i++)
        for (int j=1 ; j<=m ; j++)
            cin >> M[i][j];
    
    int times;
    cin >> times;
    while (times --) {
        memset (visits, 0, sizeof (visits));
        int h, sum = 0, ans = 0;
        cin >> h;
        for (int i=1 ; i<=n ; i++) {
            for (int j=1 ; j<=m ; j++) {
                if (!visits[i][j] && M[i][j] == h) {
                    sum = BFS(i, j);
                    ans = max(ans, sum);
                }
            }
        }

        if (ans < 2) cout << 0 << "\n";
        else cout << ans << "\n";
    }
}
