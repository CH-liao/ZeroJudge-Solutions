#include <bits/stdc++.h>

using namespace std;

int n;
vector <vector <int> > M(11, vector <int> (11));
bool visits[11][11] = {false};

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in (int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < n;
}

void DFS(int x, int y, int color) {
    visits[x][y] = true;
    for (int i=0 ; i<4 ; i++) {
        int nx = x + dz[0][i];
        int ny = y + dz[1][i];
        if (in(nx, ny) && !visits[nx][ny] && M[nx][ny] == color) {
            DFS(nx, ny, color);
        }
    }

}

int main()
{
    cin >> n;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<n ; j++) {
            cin >> M[i][j];
        }
    }

    int ans = 0;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<n ; j++) {
            if (!visits[i][j] && M[i][j] != 0) {
                ++ ans;
                DFS(i, j, M[i][j]);
            }
        }
    }

    cout << ans;

    return 0;
}
