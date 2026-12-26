#include <bits/stdc++.h>
using namespace std;

int n;
int M[305][305], d[305][305] = {0};
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < n;
}

int BFS(int sum) {
    memset(d, 0, sizeof(d)); 
    vector<vector<bool>> visits(n, vector<bool>(n, false));  
    queue<pair<int, int>> q;
    q.push({0, 0});
    d[0][0] = 0;
    visits[0][0] = true;
    
    while (!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        for (int i = 0; i < 4; i++) {
            int nx = now.first + dz[0][i], ny = now.second + dz[1][i];
            if (in(nx, ny) && !visits[nx][ny]) {
                int step = abs(M[now.first][now.second] - M[nx][ny]);
                if (step > sum) continue; 
                if (nx == n-1 && ny == n-1) return d[now.first][now.second] + 1;  
                d[nx][ny] = d[now.first][now.second] + 1;
                visits[nx][ny] = true;
                q.push({nx, ny});
            }
        }
    }
    return -1; 
}

int main() {
    ios_base::sync_with_stdio(0);
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)    
            cin >> M[i][j];
    
    int l = 0, r = 1e6;
    while (l < r) {
        int mid = (r - l) / 2 + l;
        if (BFS(mid) != -1) r = mid;
        else l = mid + 1;
    }   
    cout << l << "\n" << BFS(l);
}
