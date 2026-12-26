#include <bits/stdc++.h>
using namespace std;

int N;
vector <vector <int> > M(15, vector <int> (15));
bool visits[15][15];

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < N && y < N;
}

void DFS(int c, int x, int y) {
    visits[x][y] = true;
    for (int i=0 ; i<4 ; i++) {
        int nx = x + dz[0][i], ny = y + dz[1][i];
        if (in(nx, ny) && !visits[nx][ny] && M[nx][ny] == c)
        DFS(c, nx, ny);
    }
}

int main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> N;
    for (int i=0 ; i<N ; i++)
        for (int j=0 ; j<N ; j++)
            cin >> M[i][j];
        
    int count = 0;    
    for (int i=0 ; i<N ; i++) {
        for (int j=0 ; j<N ; j++) {
            if (M[i][j] && !visits[i][j]) {
                DFS(M[i][j], i, j);
                count ++;
            }
        }
    }

    cout << count;
}
