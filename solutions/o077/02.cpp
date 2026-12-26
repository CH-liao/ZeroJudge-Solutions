#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int n, m, L;
    cin >> n >> m >> L;
    vector <vector<int> > M(n, vector<int>(m, 0));
    while (L --) {
        int r, c, x, t;
        cin >> r >> c >> t >> x;
            for (int xx=0 ; xx<n ; xx++) 
                for (int yy=0 ; yy<m ; yy++) 
                    if (abs(xx-r) + abs(yy-c) <= t) 
                        M[xx][yy] += x;
    }

    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m-1 ; j++) {
            cout << M[i][j] << " ";
        }
        cout << M[i][m-1];
        if (i != n-1) cout << "\n";
    }
}
