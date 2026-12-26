#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int a[n][m];
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
            cin >> a[i][j];
    
    vector<pair<int, int>> b;
    int sum = 0;
    int ans = 0;
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            sum = 0;
            for(int x = 0; x < n; x++) {
                for(int y = 0; y < m; y++) {
                    if(abs(x - i) + abs(y - j) <= a[i][j])
                        sum += a[x][y];
                }
            }
            
            if(sum % 10 == a[i][j]) {
                b.push_back(make_pair(i, j));  // Fix: use make_pair
                ans++;
            }
        }
    }
    
    cout << ans << endl;
    
    sort(b.begin(), b.end());
    
    for(const auto &s : b)
        cout << s.first << " " << s.second << endl;  // Fix: use s.first and s.second
    
    return 0;
}
