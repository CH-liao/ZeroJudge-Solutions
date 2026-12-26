#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);
#define MAXN 101

int n, newx, newy, endx, endy;
vector<vector<char> > M(MAXN, vector<char>(MAXN));
const int dz[8][2] = {{-3, 1}, {-3, -1}, {-1, -3}, {1, -3}, {3, -1}, {3, 1}, {1, 3}, {-1, 3}};
const int cz[8][2] = {{-1, 0}, {-1, 0}, {0, -1}, {0, -1}, {1, 0}, {1, 0}, {0, 1}, {0, 1}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < 100 && y < 100 && M[x][y] != '#';
} 

void BFS() {
    vector<vector<int> > D(MAXN, vector<int>(MAXN, INT_MAX));
    queue<pair<int, int> > q;
    q.push({newx, newy});
    D[newx][newy] = 0;

    while (!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        for (int i=0 ; i<8 ; i++) {
            int nx = now.first + dz[i][0], ny = now.second + dz[i][1];
            int cx = now.first + cz[i][0], cy = now.second + cz[i][1];
            if (in(nx, ny) && D[nx][ny] == INT_MAX && M[cx][cy] != '#') {
                D[nx][ny] = D[now.first][now.second] + 1;
                if (M[nx][ny] == '@') {
                    cout << D[nx][ny] << "\n";
                    return;
                }

                q.push({nx, ny});
            }
        }
    }
    cout << "impossible\n";
}

signed main()
{
    io;
    while(cin >> n) {
        for (int i=0 ; i<100 ; i++)
            fill(M[i].begin(), M[i].end(), '.');
        for (int i=0 ; i<n ; i++) {
            int rx, ry;
            cin >> rx >> ry;
            M[rx][ry] = '#';
        }
        cin >> newx >> newy >> endx >> endy;
        M[endx][endy] = '@';
        BFS();
    }
}
