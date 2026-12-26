#include <bits/stdc++.h>
using namespace std;

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};
int n;

bool in (int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < n;
}

signed main()
{
    //io;
    cin >> n;
    vector <vector <char> > M(n, vector <char> (n));
    for (int i=0 ; i<n ; i++)
        for (int j=0 ; j<n ; j++)
            cin >> M[i][j];
            
    int visits[n][n]; //record the distance
    memset (visits, -1, sizeof(visits)); 
    visits[1][1] = 1;
    
    queue <pair <int, int> > q;
    q.push({1, 1});
    
    while (!q.empty()) {
        pair <int, int> now = q.front();
        q.pop();
        
        for (int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i], ny = now.second + dz[1][i];
            if (in(nx, ny) && M[nx][ny] != '#' && visits[nx][ny] == -1) {
                visits[nx][ny] = visits[now.first][now.second] + 1;
                q.push({nx, ny});
            }
            
        }
    }
    
    if (visits[n-2][n-2] == -1) cout << "No solution!" ;
    else cout << visits[n-2][n-2];
    return 0;
    
}
