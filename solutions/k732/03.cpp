#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    int n, m;
    cin >> n >> m;
    vector <vector<int> > M(n, vector<int>(m));
    for (int i=0 ; i<n ; i++)
        for (int j=0 ; j<m ; j++)
            cin >> M[i][j];
    
    vector <pair<int, int> > ans;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {
            int sum = 0;
            for (int x=0 ; x<n ; x++) {
                for (int y=0 ; y<m ; y++) {
                    if (abs(i-x) + abs(j-y) <= M[i][j])
                        sum += M[x][y];
                }
            }

            if (sum % 10 == M[i][j]) {
                ans.push_back({i, j});
            }
        }
    }

    cout << ans.size() << "\n";
    for (auto S : ans) {
        cout << S.first << " " << S.second << "\n";
    }

}
