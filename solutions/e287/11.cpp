#include <bits/stdc++.h>
using namespace std;

int n, m, ans = 0, mn = 1000000000, x, y;

int main() {
    cin >> n >> m;
    int a[n][m], b[n][m];

    // Initialize array b to zero
    memset(b, 0, sizeof(b));

    // Read the map
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    // Find the starting position
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (a[i][j] < mn) {
                mn = a[i][j];
                x = i; y = j;
            }
        }
    }

    ans += a[x][y];
    b[x][y] = 1;

    // Move the robot
    while (true) {
        int c[4] = {10000000, 10000000, 10000000, 10000000};
        int z = 0;
        int newX = x, newY = y;

        if (x > 0 && b[x-1][y] != 1) { c[0] = a[x-1][y]; z = 1; }
        if (x < n-1 && b[x+1][y] != 1) { c[1] = a[x+1][y]; z = 1; }
        if (y > 0 && b[x][y-1] != 1) { c[2] = a[x][y-1]; z = 1; }
        if (y < m-1 && b[x][y+1] != 1) { c[3] = a[x][y+1]; z = 1; }

        if (z == 0) break;

        mn = *min_element(c, c + 4);

        if (c[0] == mn) newX = x - 1;
        else if (c[1] == mn) newX = x + 1;
        else if (c[2] == mn) newY = y - 1;
        else if (c[3] == mn) newY = y + 1;

        x = newX; y = newY;
        b[x][y] = 1;
        ans += a[x][y];
    }

    cout << ans;
    return 0;
}
