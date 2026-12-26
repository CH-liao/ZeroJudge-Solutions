#include <bits/stdc++.h>
using namespace std;

#define N 105

int n;
vector <vector <char> > M(N, vector <char> (N));
vector <vector <int> > dis(N, vector <int> (N, -1));

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < n && M[x][y] == '.';
}

void bfs(int x, int y) {
    queue <pair <int, int> > q;
    q.push({x, y});
    dis[1][1] = 1;

    while (!q.empty()) {
        pair <int, int> now = q.front();
        q.pop();
        for (int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if (in(nx, ny) && dis[nx][ny] == -1) {
                dis[nx][ny] = dis[now.first][now.second] + 1;
                q.push({nx, ny});
            }
        }
    }
}

int main()
{
    cin.tie(0)->sync_with_stdio(0);  
    cin >> n;
    
    for (int i=0 ; i<n ; i++) 
        for (int j=0 ; j<n ; j++) 
            cin >> M[i][j];

    bfs(1, 1);

  /*  for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<n ; j++) {
            cout << setw(4) << dis[i][j] << " ";
        }
        cout << "\n";
    }*/
    
    if (dis[n-2][n-2] == -1) 
        cout << "No solution!";
    else cout << dis[n-2][n-2];

    return 0;
}
