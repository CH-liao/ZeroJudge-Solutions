#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int n, m;
    cin >> n >> m;
    int M[n][m];
    for (int i=0 ; i<n ; i++)
        for (int j=0 ; j<m ; j++)
            cin >> M[i][j];
    
    vector <pair<int, int> > ans;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<m ; j++) {

            int sum = 0;
            for (int x=0 ; x<n ; x++) 
                for (int y=0 ; y<m ; y++) 
                    if (abs(i-x) + abs(j-y) <= M[i][j])
                        sum += M[x][y];
             
            if (sum % 10 == M[i][j]) 
                ans.push_back({i, j}); 
        }
    }

    cout << ans.size() << "\n";
    for (int i=0 ; i<ans.size() ; i++)  
        cout << ans[i].first << " " << ans[i].second << "\n";
}
