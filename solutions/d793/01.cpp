#include <bits/stdc++.h>
using namespace std;

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<vector<int>> M(n, vector<int>(m));
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < m; ++j)
                cin >> M[i][j];
 
        vector<vector<int>> dp(n, vector<int>(m, INT_MAX));
        dp[0][0] = M[0][0];
        
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
        pq.push({M[0][0], 0, 0});
        
        while (!pq.empty()) {
            auto [cur, r, c] = pq.top();
            pq.pop();
            
            if (r == n - 1 && c == m - 1) {
                cout << cur << "\n";
                break;
            }
            
            for (int i = 0; i < 4; ++i) {
                int nr = r + dz[0][i];
                int nc = c + dz[1][i];
                
                if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
                    int nxt = cur + M[nr][nc];
                    
                    if (nxt < dp[nr][nc]) {
                        dp[nr][nc] = nxt;
                        pq.push({nxt, nr, nc});
                    }
                }
            }
        }
    }
}
