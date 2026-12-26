#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1000;
int N, M;
char grid[MAXN][MAXN];
bool visited[MAXN][MAXN];

int dx[4] = {0, 0, 1, -1};
int dy[4] = {1, -1, 0, 0};

int dfs(int x, int y) {
    stack<pair<int, int>> s;
    s.push({x, y});
    visited[x][y] = true;
    int area = 0;
    
    while (!s.empty()) {
        auto [cx, cy] = s.top();
        s.pop();
        area++;
        
        for (int i = 0; i < 4; i++) {
            int nx = cx + dx[i];
            int ny = cy + dy[i];
            if (nx >= 0 && nx < N && ny >= 0 && ny < M && !visited[nx][ny] && grid[nx][ny] == 'W') {
                visited[nx][ny] = true;
                s.push({nx, ny});
            }
        }
    }
    
    return area;
}

int main() {
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> grid[i][j];
            visited[i][j] = false;
        }
    }

    int max_area = 0;
    int min_area = INT_MAX;
    int water_count = 0;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (grid[i][j] == 'W' && !visited[i][j]) {
                int area = dfs(i, j);
                max_area = max(max_area, area);
                min_area = min(min_area, area);
                water_count++;
            }
        }
    }

    if (water_count == 0) {
        min_area = 0; // Set the minimum area to 0 if there are no puddles
    }

    cout << max_area << " " << min_area << " " << water_count << endl;

    return 0;
}
