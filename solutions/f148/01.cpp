#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<char> > M(n, vector<char>(m));
    vector<pair<int, int> > P; 
    int now;
    cin >> now;
    int ans = 0;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            cin >> M[i][j];
            if (islower(M[i][j])) ans ++;
        }
    }

    if (ans < now) {
            cout << "Mission fail.";
            exit(0);
    }

    while (now --) {
        int x = -1, y = -1;
        char mn = CHAR_MAX;
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                if (M[i][j] == '0') continue;
                if (M[i][j] < mn) mn = M[i][j], x = i, y = j;
            }
        }
        cout << x << " " << y << "\n";
        M[x][y] = CHAR_MAX;
    }
}
