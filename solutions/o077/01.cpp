#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, q;
    cin >> n >> m >> q;
    int M[n][m];
    memset (M, 0, sizeof(M));

    while (q --) {
        int x, y, t, c;
        cin >> x >> y >> t >> c;
        for (int i=0 ; i<n ; i++) 
            for (int j=0 ; j<m ; j++) 
                if (abs(i - x) + abs(j - y) <= t)
                    M[i][j] += c;
    }

    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++)
            cout << M[i][j] << " ";
        if (i != n-1) cout << "\n";
    }
}
