#include <bits/stdc++.h>

using namespace std;
#define io ios_base::sync_with_stdio(0);

int N, n, m, times = 0;
vector <vector <char> > M(1005, vector <char> (1005));
bool visits[1005][1005] = {false};
int a[26];

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void initial() {
    cin >> n >> m;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
                cin >> M[i][j];
                visits[i][j] = false;
        }
    }
    for (int i=0 ; i<26 ; i++)
        a[i] = 0;
}

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

void BFS(int x, int y, char color) {
    queue <pair <int, int> > q;
    q.push({x, y});
    visits[x][y] = true;

    while (!q.empty()) {
        pair <int, int> now = q.front();
        q.pop();
        
        for (int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if (in(nx, ny) && !visits[nx][ny] && M[nx][ny] == color) {
                q.push({nx, ny});
                visits[nx][ny] = true;
            }
        }
    }
}

bool cmp (pair <char, int> a, pair <char, int> b) {
    if (a.second == b.second) return a.first < b.first;
    else return a.second > b.second;
}

void print() {
    cout << "World #" << ++ times << "\n";
    vector <pair <char, int> > ans;

    for (int i=0 ; i<26 ; i++) {
        if (a[i] != 0) {
            ans.push_back({i + 'a', a[i]});
        }
    }

    sort (ans.begin(), ans.end(), cmp);

    for (int i=0 ; i<ans.size() ; i++)
        cout << ans[i].first << ": " << ans[i].second << "\n";
}

int main()
{
    //io;
    //cin.tie(0);
    
    cin >> N;
    while (N --) {
        initial();

        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                if (!visits[i][j]) {
                    a[M[i][j] - 'a'] ++;
                    BFS(i, j, M[i][j]);
                }
            }
        }
        
        print();
    }

    return 0;
}
