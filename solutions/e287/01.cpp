#include <bits/stdc++.h>

using namespace std;

int n, m, ans = 0;
int M[105][105];
bool visits[105][105] = {false};

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in (int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

int main()
{
    cin >> n >> m;

    int min = INT_MAX, x, y;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            cin >> M[i][j];

            if (M[i][j] < min) {
                min = M[i][j];
                x = i;
                y = j;  
            }
        }
    }

    visits[x][y] = true;
    ans += M[x][y];
    // cout << M[x][y] << " " << x << " " << y;

    while (true) {
        int min = INT_MAX, nx = -1, ny = -1;
        for (int i=0 ; i<4 ; i++) {
            int new_x = x + dz[0][i];
            int new_y = y + dz[1][i];

            if (in(new_x, new_y) && !visits[new_x][new_y]) {
                if (M[new_x][new_y] < min) {
                    min = M[new_x][new_y];
                    nx = new_x;
                    ny = new_y;
                }
            }
        }

        if (nx == -1 && ny == -1) {
            break;
        }
        else {
            x = nx, y = ny;
            visits[x][y] = true;
            ans += M[x][y];
        }
    }       

    cout << ans;
}
