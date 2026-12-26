#include <bits/stdc++.h>
using namespace std;

#define io cin.tie(0)->sync_with_stdio(0);
#define N 1005

int n, m;
vector <vector <char> > M(N, vector <char> (N));
bool visits[N][N] = {false};

bool in (int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

bool cmp(pair <int, char> a, pair <int, char> b) {
    
    if (a.first == b.first)
        return a.second < b.second;
    return a.first > b.first;
}

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

void dfs(int x, int y, char c) {
    visits[x][y] = true;
    for (int i=0 ; i<4 ; i++) {
        int nx = x + dz[0][i], ny = y + dz[1][i];
        if (in(nx, ny) && !visits[nx][ny] && M[nx][ny] == c) {
            dfs(nx, ny, c);
        }
    }
}

int main()
{
    int T, times = 0;
    cin >> T;
    while (T --) {
        cin >> n >> m;
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                cin >> M[i][j];
                fill(visits[i], visits[i] + m, false);
            }
        }
        
        int counts[26] = {0};
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                if (!visits[i][j]) {
                    dfs(i, j, M[i][j]);
                    counts[(int)(M[i][j]) - 97] ++;
                }
            }
        }

        cout << "World #" << ++ times << "\n";
        vector <pair <int, char> > ans;
        for (int i=25 ; i>=0 ; i--) {
            if (counts[i])
                ans.push_back({counts[i], (char)(i + 97)});
        }

        sort (ans.begin(), ans.end(), cmp);
        for (int i=0 ; i<ans.size() ; i++) {
            cout << ans[i].second << ": " << ans[i].first << "\n";
        }
    }
}
