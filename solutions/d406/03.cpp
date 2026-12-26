#include <bits/stdc++.h>
using namespace std;
#define N 105
#define io cin.tie(0)->sync_with_stdio(0);

int n, m;
vector <vector <int> > M(N, vector <int> (N));
vector <vector <int> > ans(N, vector <int> (N));
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in (int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void BFS(int S, int x, int y) {
    S = (S == 1) ? 4 : (S == 2 ? 3 : S);
    ans[x][y] = 1;
    queue <pair <int, int> > q;
    q.push({x, y});
    
    while (!q.empty()) {
        pair <int, int> now = q.front();
        q.pop();
        for (int i=0 ; i<S ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if (in(nx, ny) && M[nx][ny] && !ans[nx][ny]) {
                ans[nx][ny] = ans[now.first][now.second] + 1;
                q.push({nx, ny});
            }
        }
    }
}


int main()
{
    int S;
    int time = 1;
    while (cin >> S) {
        cin >> n >> m;
        int x, y;
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                fill(ans[i].begin(), ans[i].begin() + m, false);
                cin >> M[i][j];
                if (!i && M[i][j])
                    x = i, y = j;
            }
        }
        BFS(S, x, y);

        cout << "Case " << time ++ << ":\n";
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                cout << ans[i][j];
                if (j != m-1)
                    cout << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}
