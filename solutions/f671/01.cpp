#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<char> > M(11,vector<char>(11));
int visits[11][11];
vector<vector<int> > d(11,vector<int>(11,INT_MIN));
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void BFS() {
    queue<pair<int, int> > q;
    q.push({0, 0});
    visits[0][0] = 1;
    d[0][0] = 0;
    while(!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        for(int i=0 ; i<4 ; i++) {
            int x = now.first + dz[0][i];
            int y = now.second + dz[1][i];
            if(in(x , y) && !visits[x][y] && M[x][y] != '#') {
                visits[x][y] = 1;
                d[x][y] = d[now.first][now.second] + 1;
                q.push({x, y});
            }
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    for(int i=0 ; i<n ; i++)
        for(int j=0 ; j<m ; j++)
            cin >> M[i][j];

    BFS();
    if(d[n-1][m-1] == INT_MIN) cout << "-1";
    else    cout << d[n-1][m-1];

}
