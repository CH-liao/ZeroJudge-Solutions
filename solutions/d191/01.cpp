#include <bits/stdc++.h>
using namespace std;

int t, n, m, r, c, rr, cc;
vector<vector<char> > M(101,vector<char>(101));
vector<vector<char> > temp(101, vector<char>(101));
bool visits[101][101] = {0};
int d[101][101];
const int dz[2][8] = {{0, 1, 0, -1, 1, 1, -1, -1}, {1, 0, -1, 0, 1, -1, -1, 1}};
const int dh[2][8] = {{1, -1, -2, -2, -1, 1, 2, 2}, {2, 2, 1, -1, -2, -2 ,-1, 1}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void horse(int x, int y) {
    for(int i=0 ; i<8 ; i++) {
        int nx = x + dh[0][i];
        int ny = y + dh[1][i];
        if(in(nx, ny) && M[nx][ny] != 'A' && M[nx][ny] != 'B')
            temp[nx][ny] = 'Z';
    }
}

void BFS() {
    queue<pair<int, int> > q;
    q.push({r, c});
    visits[r][c] = true;
    d[r][c] = 0;

    while(!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        for(int i=0 ; i<8 ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if(in(nx, ny) && temp[nx][ny] != 'Z' && !visits[nx][ny] && d[nx][ny] == -1) {
                visits[nx][ny] = true;
                d[nx][ny] = d[now.first][now.second] + 1;
                q.push({nx, ny});
            }
        }
    }
}

void run() {
    cin >> n >> m;
    for(int i=0 ; i<n ; i++)
        for(int j=0 ; j<m ; j++) {
            cin >> M[i][j];
            if(M[i][j] == 'A')
                r = i, c = j;
            if(M[i][j]  == 'B')
                rr = i, cc = j;
        }
    
    temp = M;
    for(int i=0 ; i<n ; i++) 
        for(int j=0 ; j<m ; j++) 
            if(M[i][j] == 'Z')
                horse(i, j);
    BFS();
}

int main()
{
    cin >> t;
    while(t --) {
        memset(visits, 0, sizeof(visits));
        memset(d, -1, sizeof(d));
        run();
        if(d[rr][cc] == -1)
            cout << "King Peter, you can't go now!";
        else
            cout << "Minimal possible length of a trip is " << d[rr][cc];
        cout << endl;
    }
}
