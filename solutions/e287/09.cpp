#include <bits/stdc++.h>
using namespace std;

int n, m, mn = INT_MAX, nx, ny, sum = 0;
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

int main() {
    cin >> n >> m;
    
    int M[n][m];
    vector<vector<bool>> visits(n, vector<bool>(m, 0));
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> M[i][j];
            if(M[i][j] < mn) {
                mn = M[i][j];
                nx = i;
                ny = j;
            }
        }
    }
    
    // Start at the first minimum in row-major order.
    visits[nx][ny] = true;
    sum = M[nx][ny];
    
    while(1) {
        int local_min = INT_MAX;
        int next_x = -1, next_y = -1;

        // Ties favor right, down, left, then up.
        for(int i = 0; i < 4; i++) {
            int x = nx + dz[0][i], y = ny + dz[1][i];
            if(in(x, y) && !visits[x][y]) {
                if(M[x][y] < local_min) {
                    local_min = M[x][y];
                    next_x = x;
                    next_y = y;
                }
            }
        }
        
        if(next_x == -1 && next_y == -1) break;
        
        nx = next_x;
        ny = next_y;
        visits[nx][ny] = true;
        sum += M[nx][ny];
    }
    
    cout << sum;
}
