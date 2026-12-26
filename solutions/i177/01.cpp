#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

int n, m, x, y, z;
vector<vector<int>> M(505, vector<int>(505));
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 1 && y >= 1 && x <= n && y <= m;
}

void DFS(int x, int y) {
    stack<pair<int, int>> stk; // Explicit stack
    int temp = M[x][y];
    stk.push({x, y});
    M[x][y] = z;
    
    while (!stk.empty()) {
        auto [cx, cy] = stk.top();
        stk.pop();
        
        for (int i = 0; i < 4; i++) {
            int nx = cx + dz[0][i], ny = cy + dz[1][i];
            if (in(nx, ny) && M[nx][ny] != z && M[nx][ny] == temp) {
                M[nx][ny] = z;
                stk.push({nx, ny});
            }
        }
    }
}

signed main()
{
    io;
    cin >> n >> m >> x >> y >> z;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> M[i + 1][j + 1];
    
    if (M[x][y] == z) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                cout << M[i][j];
                if (j != m) cout << " ";
            }
            if (i != n) cout << "\n";
        }  
        exit(0);
    }

    DFS(x, y);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cout << M[i][j];
            if (j != m) cout << " ";
        }
        if (i != n) cout << "\n";
    }
}
