#include <bits/stdc++.h>
using namespace std;
#define io cin.tie(0)->sync_with_stdio(0);

int n, m;
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

signed main()
{
    io;
    while (cin >> n >> m) {
        vector<string > M(n);
        bool visits[n][m];
        memset(visits, 0, sizeof(visits));
        for (int i=0 ; i<n ; i++)
            cin >> M[i];
        
        int ans = 0, sum = 0;
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                if (M[i][j] == 'J' && !visits[i][j]) {
                    int num = 0;
                    sum ++;     
                    visits[i][j] = true;
                    queue<pair<int, int> > q;
                    q.push({i, j});
                    while (!q.empty()) {
                        num ++;
                        pair <int, int> now = q.front();
                        q.pop();
                        for (int i=0 ; i<4 ; i++) {
                            int nx = now.first + dz[0][i], ny = now.second + dz[1][i];
                            if (in(nx, ny) && !visits[nx][ny] && M[nx][ny] == 'J') {
                                q.push({nx, ny});
                                visits[nx][ny] = true;
                            }
                        }

                    }
                    ans = max(ans, num);
                } 
            }
        }

        cout << sum << " " << ans << "\n";
    }
}
