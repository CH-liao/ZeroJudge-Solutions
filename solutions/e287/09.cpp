#include <bits/stdc++.h>
using namespace std;

int n, m, mn = INT_MAX, nx, ny, sum = 0;
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};

// 檢查座標 (x, y) 是否在矩陣內
bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

int main() {
    // 讀取 n 和 m 的值
    cin >> n >> m;
    
    // 宣告和初始化矩陣 M 和 visits
    int M[n][m];
    vector<vector<bool>> visits(n, vector<bool>(m, 0));
    
    // 讀取矩陣值並找到最小值的位置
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
    
    // 初始化第一個最小值的位置
    visits[nx][ny] = true;
    sum = M[nx][ny];
    
    while(1) {
        int local_min = INT_MAX;
        int next_x = -1, next_y = -1;

        // 找到四周最小值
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
        
        // 如果無法找到新的最小值，退出迴圈
        if(next_x == -1 && next_y == -1) break;
        
        // 更新訪問狀態和總和
        nx = next_x;
        ny = next_y;
        visits[nx][ny] = true;
        sum += M[nx][ny];
    }
    
    // 輸出結果
    cout << sum;
}
