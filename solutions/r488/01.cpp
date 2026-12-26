#include <bits/stdc++.h>

using namespace std;

int R, C, D, K, N;
int a, b, s, d;
vector <vector <int> > M(105, vector <int> (105, 0));
int has_dinosaur[105][105] = {0};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < R && y < C;
}

void input() {
    cin >> R >> C >> D; 
    cin >> K;
    for (int i=0 ; i<R ; i++) {
        for (int j=0 ; j<C ; j++) {
            M[i][j] = D;
        }
    }

    while (K --) {
        int x, y;
        cin >> x >> y;
        ++ has_dinosaur[x][y];
    }

    cin >> N;
}

void solve() {
    bool check_has_dinosaur = false;
    int S = s/2;

    for (int i=-S ; i<=S ; i++) {
        for (int j=-S ; j<=S ; j++) {
            if (in(a + i, b + j) && has_dinosaur[a + i][b + j]) {
                check_has_dinosaur = true;
                has_dinosaur[a + i][b + j] = 0;
            }
        }
    }

    if (check_has_dinosaur == false) {
        for (int i=-S ; i<=S ; i++) {
            for (int j=-S ; j<=S ; j++) {  
                if (in(a + i, b + j))
                    M[a + i][b + j] -= d;
            }
        }
    }
}

void find_ans() {
    int mx = -100000;
    int mn = 1000000;
    int ans = 0;

    for (int i=0 ; i<R ; i++) {
        for (int j=0 ; j<C ; j++) {
            if (has_dinosaur[i][j]) ans += has_dinosaur[i][j];
            if (M[i][j] > mx) mx = M[i][j];
            if (M[i][j] < mn) mn = M[i][j];
        }
    }

    cout << mx << " " << mn << " " << ans;
}

int main()
{
    input();

    while (N --) {
        cin >> a >> b >> s >> d;
        solve();
    }

    find_ans();
    return 0;
}
