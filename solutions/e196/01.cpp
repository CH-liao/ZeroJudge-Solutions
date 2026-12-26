#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int n, m;
    cin >> n >> m;
    
    unordered_map <int, int> M;
    for (int i=1 ; i<=n ; i++)
        M[i] = 0;

    for (int i=0 ; i<m ; i++) {
        int temp;
        cin >> temp;
        M[temp] ++;
    }

    int ans = 0;
    for (int i=1 ; i<=n ; i++)
        if (M[i] != 2) ans ++;
    cout << ans;
}
