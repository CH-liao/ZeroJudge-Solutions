#include <bits/stdc++.h>
using namespace std;

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};
int n, m, sum, x, y, mn = INT_MAX;

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    int M[n][m];
    for(int i=0 ; i<n ; i++) {
        for(int j=0 ; j<m ; j++) {
            cin >> M[i][j];
            if(M[i][j] < mn) 
                mn = M[i][j], x = i, y = j;
        }
    }
    sum = M[x][y];
    vector<vector<bool> > visits(n,vector<bool>(m, false));
    visits[x][y] = true;
    while(true) {
        int rx = -1, ry = -1;
        mn = INT_MAX;
        for(int i=0 ; i<4 ; i++) {
            int nx = x + dz[0][i];
            int ny = y + dz[1][i];
            if(in(nx, ny) && !visits[nx][ny]) {
                if(M[nx][ny] < mn) 
                    mn = M[nx][ny], rx = nx, ry = ny;
            }
        }
        if(rx == -1 && ry == -1)  break;
        x = rx, y = ry;
        visits[x][y] = true;
        sum += M[x][y];
    }
    cout << sum;
}
