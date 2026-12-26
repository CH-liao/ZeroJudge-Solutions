#include <bits/stdc++.h>
using namespace std;

int n;
int M[301][301], visits[301][301];
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < n;
}
int BFS(int num) {
    memset(visits, -1, sizeof(visits));
    queue<pair<int, int> > q;
    q.push({0, 0});
    visits[0][0] = 0;
    while(!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        for(int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i], ny = now.second + dz[1][i];
            if(in(nx, ny) && visits[nx][ny] == -1) {
                int step = abs(M[now.first][now.second] - M[nx][ny]);
                if(step > num)  continue;
                if(nx == n-1 && ny == n-1)  return visits[now.first][now.second] + 1;
                visits[nx][ny] = visits[now.first][now.second] + 1;
                q.push({nx, ny});
            }
        }
    }
    return -1;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n;
    for(int i=0 ; i<n ; i++)
        for(int j=0 ; j<n ; j++)
            cin >> M[i][j];
    
    int l = 1, r = 1e6;
    while(l <= r) {
        int mid = (l+r) / 2;
        if(BFS(mid) != -1)  r = mid - 1;
        else  l = mid + 1;
    }
    cout << l << "\n" << BFS(l);
}
