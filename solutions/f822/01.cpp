#include <bits/stdc++.h>
using namespace std;

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

bool in(int x, int y) {
    return x >= 0 && x < 9 && y >= 0 && y < 9;
}

bool bfs(vector<string>& bd, int x, int y, char& terr) {
    queue<pair<int, int>> q;
    q.push({x, y});
    set<pair<int, int>> vis;
    vis.insert({x, y});
    bool hasB = false;
    bool hasW = false;
    vector<pair<int, int>> cells;

    while (!q.empty()) {
        auto [cx, cy] = q.front();
        q.pop();
        cells.push_back({cx, cy});
        for (int i = 0; i < 4; i++) {
            int nx = cx + dx[i];
            int ny = cy + dy[i];
            if (in(nx, ny) && vis.find({nx, ny}) == vis.end()) {
                if (bd[nx][ny] == '.') {
                    q.push({nx, ny});
                    vis.insert({nx, ny});
                } 
				else if (bd[nx][ny] == 'B') 
                    hasB = true;
                else if (bd[nx][ny] == 'W') 
                    hasW = true;
            }
        }
    }

    if (hasB && hasW) return true;
    char mark = hasB ? 'B' : 'W';
    for (auto [cx, cy] : cells) {
        bd[cx][cy] = mark;
    }
    terr = mark;
    return false;
}

int main() {
    vector<string> bd(9);
    for (int i = 0; i < 9; i++) 
        cin >> bd[i];
    vector<string> tmpBd = bd;
    bool wrg = false;

    for (int i = 0; i < 9 && !wrg; i++) 
        for (int j = 0; j < 9 && !wrg; j++) 
            if (tmpBd[i][j] == '.') {
                char terr;
                if (bfs(tmpBd, i, j, terr)) 
                    wrg = true;
            }

    if (wrg) 
        cout << "Wrong" << endl;
    else {
        int blkCnt = 0, whtCnt = 0;
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (tmpBd[i][j] == 'B') blkCnt++;
                else if (tmpBd[i][j] == 'W') whtCnt++;
            }
        }

        if (blkCnt > whtCnt) 
            cout << "Black wins!!" << endl;
        else 
            cout << "White wins!!" << endl;
        cout << blkCnt << ":" << whtCnt << endl;
        for (int i = 0; i < 9; i++) 
            cout << tmpBd[i] << endl;
    }
}
