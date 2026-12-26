#include <bits/stdc++.h>
using namespace std;

int S, n, m, y,D = 1;
vector<vector<int> > M(101,vector<int>(101));
int t[101][101];
bool visit[101][101];
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};
queue <pair<int,int> > q;

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void BFS() {
    if(S == 1)  S = 3;
    q.push({0,y});
    visit[0][y] = 1;
    t[0][y] = 1;
    while(!q.empty()) {
        pair<int,int> now = q.front();
        q.pop();
        for(int d=0 ; d<S+1 ; d++) {
            int nx = now.first + dz[0][d];
            int ny = now.second + dz[1][d];
            if(in(nx,ny) && M[nx][ny] && !visit[nx][ny]) {
                visit[nx][ny] = 1;
                t[nx][ny] = t[now.first][now.second] + 1;
                q.push({nx , ny});
            }
        }
    }   
}

void clear_() {
    memset(visit , 0 , sizeof(visit));
    memset(t , 0 , sizeof(t));
    while(!q.empty()) q.pop();
}

void print() {
    cout << "Case " << D++ << ":" << "\n";
    for(int i=0 ; i<n ; i++) {
        for(int j=0 ; j<m ; j++)
            cout << t[i][j] << " ";
        cout << "\n"; 
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    while(cin >> S) {
        cin >> n >> m;
        for(int i=0 ; i<n ; i++)
            for(int j=0 ; j<m ; j++) {
                cin >> M[i][j];
                if(!i && M[0][j])
                    y = j;
            }
        clear_();
        BFS();
        print();
    }
}
