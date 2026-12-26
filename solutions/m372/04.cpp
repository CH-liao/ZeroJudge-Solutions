#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

int n, m, ans, sum;
vector<int> gri[500100];
vector<bool> visits(500100, false);
vector<vector<char> > M(5100, vector<char>(5100));

void DFS(int idx) {
    visits[idx] = true;
    sum ++;
    for (int i : gri[idx]) 
        if (!visits[i]) 
            DFS(i);
}

inline int id(int x, int y) {
    return x * m + y; // Assign a unique ID
}

signed main()
{
    io;
    cin >> n >> m;
    for (int i=0 ; i<n ; i++)
        for (int j=0 ; j<m ; j++)
            cin >> M[i][j];
    
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            int nowid = id(i, j);
            if (M[i][j] == 'X' || M[i][j] == 'H' || M[i][j] == 'L' || M[i][j] == 'F') {
                if (j + 1 < m && M[i][j+1] == 'X' || M[i][j+1] == 'H' || M[i][j+1] == '7' || M[i][j+1] == 'J') {
                    gri[nowid].push_back(id(i, j+1));
                    gri[id(i, j+1)].push_back(nowid);
                }    
            } 
            if (M[i][j] == 'X' || M[i][j] == 'I' || M[i][j] == '7' || M[i][j] == 'F') {
                if (i + 1 < n && M[i+1][j] == 'X' || M[i+1][j] == 'I' || M[i+1][j] == 'L' || M[i+1][j] == 'J') {
                    gri[nowid].push_back(id(i+1, j));
                    gri[id(i+1, j)].push_back(nowid);
                }
            }
        }
    }

    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            if (!visits[id(i, j)]) {
                sum = 0;
                DFS(id(i, j));
                ans = max(ans, sum);
            }
        }
    }

    cout << ans;
}
