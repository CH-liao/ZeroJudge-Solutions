#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

int t, n, m, times = 1;
vector<vector<char> > M(1005, vector<char>(1005));
bool visits[1005][1005];
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};
unordered_map <char, int> MAP;
queue <pair<int, int> > q;

bool cmp(pair<char, int> i, pair<char, int> j) {
    if (i.second == j.second) return i.first < j.first;
    return i.second > j.second;
}

bool in(int x, int y) {
    return x >= 1 && y >= 1 && x <= n && y <= m; 
}

void clears() {
    MAP.clear();
    for (int i=1 ; i<=n ; i++)
        fill(visits[i], visits[i]+m+1, false);
    while (!q.empty()) q.pop();
}

void BFS(int x, int y) {
    visits[x][y] = true;
    q.push({x, y});

    while (!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        for (int d=0 ; d<4 ; d++) {
            int nx = now.first + dz[0][d], ny = now.second + dz[1][d];
            if (in(nx, ny) && !visits[nx][ny] && M[x][y] == M[nx][ny]) {
                visits[nx][ny] = true;
                q.push({nx, ny});
            }
        }

    }
}

signed main()
{
    io;
    cin >> t;
    while (t --) {
        clears();
        cin >> n >> m;
        for (int i=1 ; i<=n ; i++)
            for (int j=1 ; j<=m ; j++)
                cin >> M[i][j];

        for (int i=1 ; i<=n ; i++) {
            for (int j=1 ; j<=m ; j++) {
                if (!visits[i][j]) {
                    BFS(i, j);
                    MAP[M[i][j]] ++;
                }
            }
        }

        vector<pair<char, int> > ans(MAP.begin(), MAP.end());
        sort(ans.begin(), ans.end(), cmp);

        cout << "World #" << times ++ << "\n";

        for (auto i : ans) 
            cout << i.first << ": " << i.second << "\n"; 
    }
}
