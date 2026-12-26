#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

int T, n, m, times = 1;
vector <vector<char> > M(1005, vector <char> (1005));
bool visits[1005][1005];
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};
unordered_map <char, int> MAP;


bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m && !visits[x][y];
}

void DFS(int x, int y) {
    visits[x][y] = true;
    for (int i=0 ; i<4 ; i++) {
        int nx = x + dz[0][i], ny = y + dz[1][i];
        if (in(nx, ny) && M[nx][ny] == M[x][y] ) {
            DFS(nx, ny);
        }
    }
}

void prints() {
    cout << "World #" << times++ << "\n";
    vector <pair<char, int> > ans(MAP.begin(), MAP.end());
    sort (ans.begin(), ans.end(), [](pair<char, int> a, pair<char, int> b) {
        if (a.second == b.second) return a.first < b.first;
        return a.second > b.second;
    });

    for (auto S : ans) {
        cout << S.first << ": " << S.second << "\n";
    }
}

signed main()
{
    //io;
    cin >> T;
    while (T --) {
        memset (visits, false, sizeof(visits));
        MAP.clear();
        cin >> n >> m;
        for (int i=0 ; i<n ; i++)
            for (int j=0 ; j<m ; j++)
                cin >> M[i][j];
        
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                if (!visits[i][j]) {
                    DFS(i, j);
                    MAP[M[i][j]] ++;
                }
            }
        }

        prints();
    }
}
