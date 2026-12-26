#include <bits/stdc++.h>
using namespace std;

int n, m, mn = INT_MAX, nx, ny, sum = 0;
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};
bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    int M[n][m];
    vector<vector<bool> > visits(n,vector<bool>(m,0));
    for(int i=0 ; i<n ; i++) 
        for(int j=0 ; j<m ; j++) {
            cin >> M[i][j];
            if(M[i][j] < mn) 
                mn = M[i][j], nx = i, ny = j;
        }
    visits[nx][ny] = true, sum = M[nx][ny];
    while(1) {
        int nnx, nny;
        int mn = INT_MAX;
        for(int i=0 ; i<4 ; i++) {
            int x = nx + dz[0][i], y = ny + dz[1][i];
            if(in(x , y) && !visits[x][y])
                if(M[x][y] < mn) 
                    mn = M[x][y], nnx = x, nny = y;
        }
        if(mn == INT_MAX) break;
        nx = nnx, ny = nny;
        visits[nx][ny] = true, sum += M[nx][ny];
    }
    cout << sum;
}
