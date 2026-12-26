//CSES
#include <bits/stdc++.h>
using namespace std;
#define N 1005
#define io ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

int t, n, m, times = 1;
vector<vector<char> > M(N, vector<char>(N));
bool visits[N][N];
queue<pair<int, int> > q;
map<char, int> MAP;
const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}
bool cmp(pair<char, int> i, pair<char, int> j) {
    if(i.second == j.second)  return i.first > j.first;
    return i.second < j.second;
}
void clear_() {
    while(!q.empty())  q.pop();
    MAP.clear();
    memset(visits, 0, sizeof(visits));
}

void BFS(int x, int y) {
    q.push({x, y});
    visits[x][y] = true;
    while(!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        for(int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if(in(nx, ny) && M[nx][ny] == M[x][y] && !visits[nx][ny]) {
                visits[nx][ny] = true;
                q.push({nx, ny});
            }
        }
    }
}

void DFS(int x, int y) {
    visits[x][y] = true;
    for(int i=0 ; i<4 ; i++) {
        int nx = x + dz[0][i];
        int ny = y + dz[1][i];
        if(in(nx, ny) && M[nx][ny] == M[x][y] && !visits[nx][ny]) {
            visits[nx][ny] = true;
            DFS(nx, ny);    
        }
    }
}

void print() {
    cout << "World #" << times++ << "\n";
    vector<pair<char, int> > vec(MAP.begin(), MAP.end());
    sort(vec.begin(), vec.end(), cmp);
    for(auto it=vec.rbegin() ; it!=vec.rend() ; it++)
        cout << it->first << ": " << it->second << "\n";
}
int main()
{
    io;
    cin >> t;
    while(t --) {
        clear_();
        cin >> n >> m;
        for(int i=0 ; i<n ; i++)
            for(int j=0 ; j<m ; j++)
                cin >> M[i][j];
        for(int i=0 ; i<n ; i++) {
            for(int j=0 ; j<m ; j++) {
                if(!visits[i][j]) {
                    DFS(i, j);
                    MAP[M[i][j]] ++;
                }
            }
        }
        print();
    }
    return 0;
}
