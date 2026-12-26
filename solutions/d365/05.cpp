#include <bits/stdc++.h>
using namespace std;

#define io cin.tie(0)->sync_with_stdio(0);
#define ll long long
#define N 1001

int n, m, T, times;
vector <vector <char> > M(N, vector <char> (N));
bool visits[N][N];

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};
unordered_map <char, int> MAP;

void dfs(int x, int y, char ch) {
    visits[x][y] = true;
    for (int i=0 ; i<4 ; i++) {
        int nx = x + dz[0][i], ny = y + dz[1][i];
        if (in(nx, ny) && M[nx][ny] == ch && !visits[nx][ny]) {
            dfs(nx, ny, ch);
        }
    }
}

void solve () {
    vector <pair<char, int> > ans(MAP.begin(), MAP.end());
    sort (ans.begin(), ans.end(), [](pair<char, int> a, pair<char, int> b) {
        if (a.second == b.second) return a.first < b.first;
        return a.second > b.second;
    });
    cout << "World #" << ++times << "\n";
    for (auto i : ans) {
        cout << i.first << ": " << i.second << "\n";
    }
    MAP.clear();
}

signed main()
{
    io;
    cin >> T;
    while (T --) {
        cin >> n >> m;
        for (int i=0 ; i<n ; ++i)   
            for (int j=0 ; j<m ; ++j)
                cin >> M[i][j];
        memset (visits, false, sizeof(visits));
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                if (!visits[i][j]) {
                    MAP[M[i][j]] ++;
                    dfs(i, j, M[i][j]);
                }
            }
        }

        solve ();
    }
}
