#include <bits/stdc++.h>
using namespace std;

int n, m, mn = INT_MAX, nx, ny, sum = 0;
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};

// Check whether (x, y) is inside the matrix
bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

int main() {
    // Read n and m
    cin >> n >> m;
    
    // Declare and initialize M and visits
    int M[n][m];
    vector<vector<bool>> visits(n, vector<bool>(m, 0));
    
    // Read the matrix and locate the minimum value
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
    
    // Start at the first minimum
    visits[nx][ny] = true;
    sum = M[nx][ny];
    
    while(1) {
        int local_min = INT_MAX;
        int next_x = -1, next_y = -1;

        // Find the smallest neighboring value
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
        
        // Stop if no new minimum is available
        if(next_x == -1 && next_y == -1) break;
        
        // Mark the cell as visited and update the sum
        nx = next_x;
        ny = next_y;
        visits[nx][ny] = true;
        sum += M[nx][ny];
    }
    
    // Print the result
    cout << sum;
}
