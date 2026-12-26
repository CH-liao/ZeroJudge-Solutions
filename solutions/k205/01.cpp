#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<char>> M(31, vector<char>(31));
vector<vector<int>> bump(31, vector<int>(31, 1));
const int dx[] = {0, 1, 0, -1, 1, 1, -1, -1};
const int dy[] = {1, 0, -1, 0, 1, -1, 1, -1};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void bumps(int nx, int ny, int c) {
    int n_bump = 0, count = 0;
    vector<pair<int, int>> now;
    
    for (int d = 0; d < 8; d++) {
        int x = nx + dx[d];
        int y = ny + dy[d];
        if (in(x, y)) {
            count++;
            if (M[x][y] == 'P') continue;
            if (!bump[x][y])
                n_bump++;
            else
                now.push_back(make_pair(x, y));
        }
    }
    
    if (count - n_bump == c) {
        for (int i = 0; i < now.size(); i++)
            M[now[i].first][now[i].second] = 'P';
    }
}

int main() {
    cin >> n >> m;
    
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) {
            cin >> M[i][j];
            if (M[i][j] != '#')
                bump[i][j] = 0;
        }
    
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (isdigit(M[i][j]))
                bumps(i, j, M[i][j] - '0');
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            cout << M[i][j];
        cout << endl;
    }   
}
