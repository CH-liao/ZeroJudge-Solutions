#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<char> > M(101,vector<char>(101));
bool visit[101][101];
const int dz[2][8] = {{0, 1, 0, -1, 1, 1, -1, -1},{1, 0, -1, 0, 1, -1, 1, -1}};

bool in(int x , int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void BFS(int x, int y) {
    queue <pair<int,int> > q;
    q.push({x , y});
    visit[x][y] = true;

    while(!q.empty()) {
        pair<int,int> now = q.front();
        q.pop();
        for(int i=0 ; i<8 ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if(in(nx , ny) && !visit[nx][ny] && M[nx][ny] == '@') {
                visit[nx][ny] = true;
                q.push({nx,ny});
            }
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    while(cin >> n >> m && n && m) {
        int ans = 0;
        memset(visit , 0 , sizeof(visit));
        for(int i=0 ; i<n ; i++)
            for(int j=0 ; j<m ; j++)
                cin >> M[i][j];

        for(int i=0 ; i<n ; i++)
            for(int j=0 ; j<m ; j++)
                if(!visit[i][j] && M[i][j] == '@') {
                    BFS(i , j);
                    ans ++;
                }

        cout << ans << "\n";
    }
}
