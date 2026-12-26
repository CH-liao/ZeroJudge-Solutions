#include <bits/stdc++.h>
#include <vector>
#include <queue>

using namespace std;

int S, n, m, times = 0, x, y;
vector <vector <int> > M(1000, vector <int>(1000));
vector <vector <int> > ans(1000, vector <int> (1000)); 

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}}; //    00 01 02    right, down, left, up
bool visits[1001][1001] = {false};                   //    10 11 12

void BFS() {
    queue <pair <int, int> > q;
    q.push({x, y});
    visits[x][y] = true;
    S = (S == 1) ? 4 : 3;

    while (!q.empty()) {
        pair <int, int> now = q.front();
        q.pop();
        for (int i=0 ; i<S ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if (in(nx, ny) && visits[nx][ny] == false && M[nx][ny] == 1) {
                visits[nx][ny] = true;
                q.push({nx, ny});
                ans[nx][ny] = ans[now.first][now.second] + 1;
            }
        }
    }
}

void print_answer() {
    cout << "Case " << ++ times << ":\n";
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            if (j != m-1)
                cout << ans[i][j] << " ";
            else 
                cout << ans[i][j];
        }
        if (i != n-1)
            cout << "\n";
    }

    cout << "\n";
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    while (cin >> S) {
        cin >> n >> m;
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                cin >> M[i][j];
                ans[i][j] = 0;
                visits[i][j] = false;
                if (i == 0 && M[i][j] == 1) {
                        x = i, y = j, ans[x][y] = 1;
                }
            }
        }

        BFS();
        
        print_answer();
    }        

       
    return 0;
}
