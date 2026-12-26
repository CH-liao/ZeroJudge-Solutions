#include <bits/stdc++.h>
using namespace std;

#define io cin.tie(0)->sync_with_stdio(0);

int n, m;
vector <vector <int> > M(105, vector <int> (105));
bool visits[105][105];

int ans = 0;

const int dz[2][8] = {{0, 1, 0, -1, 1, 1, -1, -1}, {1, 0, -1, 0, 1, -1, 1, -1}};

bool in (int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void check(int x, int y, int same) {
    bool is = false;
    visits[x][y] = true;
    for (int i=0 ; i<8 ; i++) {
        int nx = x + dz[0][i];
        int ny = y + dz[1][i];
        if (in(nx, ny) && M[nx][ny] == same) {
            visits[nx][ny] = true;
            is = true;
        }
    }
    if (!is)
        ans ++;
}

int main()
{
    //io;
    cin >> n >> m;
    for (int i=0 ; i<n ; i++)
        for (int j=0 ; j<m ; j++)
            cin >> M[i][j];

    memset (visits, false, sizeof(visits));
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            if (!visits[i][j]) {
                check(i, j, M[i][j]);
            }
        }
    }

    cout << ans;
}
