#include <iostream>

using namespace std;

int tb[50][50];

signed main() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> tb[i][j];
        }
    }
    int ans = 0;
    bool changed = true;
    while (changed) {
        changed = false;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (tb[i][j] == -1) continue;
                if (i > 0) {
                    int k = i-1;
                    while (k >= 0 && tb[k][j] == -1) k--;
                    if (k >= 0 && tb[i][j] == tb[k][j]) {
                        changed = true;
                        ans += tb[i][j];
                        tb[i][j] = tb[k][j] = -1;
                        continue;
                    }
                }
                if (j > 0) {
                    int k = j-1;
                    while (k >= 0 && tb[i][k] == -1) k--;
                    if (k >= 0 && tb[i][j] == tb[i][k]) {
                        changed = true;
                        ans += tb[i][j];
                        tb[i][k] = tb[i][j] = -1;
                        continue;
                    }
                }
            }
        }
    }
    cout << ans << endl;
}
