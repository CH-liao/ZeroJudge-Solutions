#include <bits/stdc++.h>
using namespace std;

int n, m;
vector <vector <int> > M(105, vector <int> (105));
int ans[105][105] = {false};
bool visits[105][105] = {false};

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in (int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void BFS(int x, int y, int S) {
    S = (S != 2) ? 4 : 3;

    queue <pair <int, int> > q;
    q.push({x, y});
    visits[x][y] = true;  
    ans[x][y] = true;  

    while (!q.empty()) {
        pair <int, int> now = q.front();
        q.pop();

        for (int i=0 ; i<S ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if (in(nx, ny) && M[nx][ny] && !visits[nx][ny]) {
                visits[nx][ny] = true;
                ans[nx][ny] = ans[now.first][now.second] + 1;
                q.push({nx, ny});
            } 
        }
    }
}

int main()
{   
    int S, times = 1;

    while (cin >> S) {
        cin >> n >> m;
        int x, y;
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                cin >> M[i][j];
                if (i == 0 && M[0][j] == 1) 
                    x = 0, y = j;
            }
        }
        memset (ans, false, sizeof(ans));
        memset (visits, false, sizeof(visits));

        BFS(x, y, S);

        cout << "Case " << times ++ << ":\n";
        
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                cout << ans[i][j];
                if (j != m-1) cout << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}
