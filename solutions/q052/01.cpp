#include <bits/stdc++.h>
using namespace std;

#define io cin.tie(0)->sync_with_stdio(0);

int n, m;
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

int main()
{
    cin >> n >> m;
    cin.ignore();
    string M[50];
    for (int i=0 ; i<n ; i++) {
        getline(cin, M[i]);
    }

    vector <vector <int> > dis(50, vector <int> (50, INT_MAX));

    queue <pair <int, int> > q;
    q.push({1, 1});
    dis[1][1] = 0;
    while (!q.empty()) {
        pair <int, int> now = q.front();
        q.pop();
        for (int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i], ny = now.second + dz[1][i];
            if (in(nx, ny) && M[nx][ny] == ' ' && dis[nx][ny] == INT_MAX) {
                dis[nx][ny] = dis[now.first][now.second] + 1;
                q.push({nx, ny});
                //if (nx == n-2 && ny == m-2) {
                  //  cout << dis[nx][ny];
                    //exit(0);
            //    }
            }
            
        }
        
    
    }
    //bool check = false;
    //assert(check);
    
    cout << dis[n-2][m-2];
}
