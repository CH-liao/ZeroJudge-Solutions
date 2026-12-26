#include <bits/stdc++.h>
using namespace std;

int n, m;
int M[105][105];

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};
bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

int main()
{
    cin >> n >> m;
    int mn = INT_MAX, x, y, sum = 0;

    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            cin >> M[i][j];
            if (M[i][j] < mn) mn = M[i][j], x = i, y = j;
        }
    } 

    bool visits[105][105];
    for (int i=0 ; i<n ; i++)
        fill (visits[i], visits[i] + m, false);
    sum = M[x][y], visits[x][y] = true;

    while (true) {
        int mn = INT_MAX, nx = -1, ny = -1;
        for (int i=0 ; i<4 ; i++) {
            int rx = x + dz[0][i], ry = y + dz[1][i];
            if (in(rx, ry) && !visits[rx][ry] && M[rx][ry] < mn)
                mn = M[rx][ry], nx = rx, ny = ry;
        }

        if (nx == -1 && ny == -1) {
            cout << sum;
            exit(0);
        }

        visits[nx][ny] = true;
        sum += M[nx][ny];
        x = nx, y = ny;
    }
    
    
}
