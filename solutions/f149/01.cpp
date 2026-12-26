#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

int n, m;
vector<vector<int> > M(20, vector<int>(20));
bool visits[20][20];
const int dz[2][8] = {{0, 1, 0, -1, 1, 1, -1, -1}, {1, 0, -1, 0, 1, -1, 1, -1}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

bool check(int x, int y) {
    for (int d=0 ; d<8 ; d++) {
        int nx = x + dz[0][d], ny = y + dz[1][d];
        if (in(nx, ny)) {
            if (M[nx][ny] == 5) return false;
        }        
    }
    return true;
}

void f(int x, int y) {
    for (int d=0 ; d<8 ; d++) {
        int nx = x + dz[0][d], ny = y + dz[1][d];
        if (in(nx, ny) && M[nx][ny] == 1)
            visits[nx][ny] = true;
    }
}

signed main()
{
    io;
    cin >> n >> m;
    for (int i=0 ; i<n ; i++)
        for (int j=0 ; j<m ; j++)
            cin >> M[i][j];

    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++)
            if (M[i][j] == 5 && check(i, j))
                f(i, j);
    }

    int ans1 = 0, ans2 = 0;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            if (M[i][j] == 1) {
                if (visits[i][j]) ans1 ++;
                else ans2 ++;
            }
        }
    }

    cout << ans1 << " " << ans2;
}
