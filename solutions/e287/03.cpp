#include <bits/stdc++.h>
using namespace std;

int n, m, x, y, mn = INT_MAX;
int M[101][101];
bool visits[101][101]; // visits[x][y] records whether the cell has been visited
const int dx[4] = {0, 1, 0, -1};  
const int dy[4] = {1, 0, -1, 0};  
// const int dxy[4][2] = {{0, 1,}, {1, 0}, {0, -1}, {-1, 0}};  

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m && visits[x][y] == 0;
}

signed main()
{
    cin >> n >> m;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            cin >> M[i][j];
            if (M[i][j] < mn) 
                mn = M[i][j], x = i, y = j;
        }
    }

    int ans = M[x][y];  
    visits[x][y] = true;

    while (true) {
        int rx = -1, ry = -1, mn = INT_MAX;  // x = 1, y = 2;

        for (int i=0 ; i<4 ; i++) {          
            int nx = x + dx[i];              
            int ny = y + dy[i];  

            if (in(nx, ny)) {
                if (M[nx][ny] < mn)
                    mn = M[nx][ny], rx = nx, ry = ny;
            }             
        }

        if (rx == -1 && ry == -1) break;
        
        x = rx, y = ry;
        ans += M[rx][ry];
        visits[rx][ry] = true;
    }

    cout << ans << endl;
}
