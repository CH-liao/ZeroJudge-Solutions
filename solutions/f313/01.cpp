#include <bits/stdc++.h>
using namespace std;

int r, c, k, m, mx = -1, mn = INT_MAX;
vector<vector<int> > M(55,vector<int>(55)), a(55,vector<int>(55));
const int dz[2][4] = {{0, 1, 0, -1},{1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < r && y < c;
}

void move() {
    for(int i=0 ; i<r ; i++) {
        for(int j=0 ; j<c ; j++) {
            if(M[i][j] == -1) continue;
            a[i][j] = M[i][j] / k;
        }
    }

    for(int i=0 ; i<r ; i++) {
        for(int j=0 ; j<c ; j++) {
            if(M[i][j] == -1) continue;
            for(int d=0 ; d<4 ; d++) {
                int x = i + dz[0][d];
                int y = j + dz[1][d];
                if(in(x, y) && M[x][y] != -1) {
                    M[i][j] -= a[i][j];
                    M[x][y] += a[i][j];
                }
            }
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> r >> c >> k >> m;
    for(int i=0 ; i<r ; i++)
        for(int j=0 ; j<c ; j++)
            cin >> M[i][j];
    while(m --) 
        move();
    for(int i=0 ; i<r ; i++) {
        for(int j=0 ; j<c ; j++) {
            if(M[i][j] == -1) continue;
            mx = max(mx, M[i][j]);
            mn = min(mn, M[i][j]);
        }
    }
    cout << mn << "\n" << mx;
}
