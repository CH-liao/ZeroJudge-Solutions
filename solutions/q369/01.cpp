#include <bits/stdc++.h>
using namespace std;

#define N 1005

int n, m, x, y;
vector <vector <char> > M(N, vector <char> (N));
bool check = false;
bool visits[N][N] = {false};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

void BFS() {
    queue <pair <int, int> > q;
    q.push({x, y});
    visits[x][y] = true;
    
    while (!q.empty()) {
        pair <int, int> now = q.front();
        q.pop();
        for (int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if (in(nx, ny) && !visits[nx][ny] && M[nx][ny] != '#') {
                q.push({nx, ny});
                visits[nx][ny] = true;
                if (M[nx][ny] == 'T') {
                    check = true;
                    cout << "mission passed respect+";
                    exit(0);
                }
            }
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            cin >> M[i][j];
            if (M[i][j] == 'S') {
                x = i, y = j;
            }
        }
    }

    BFS();
    cout << "wasted";

    return 0;
}
