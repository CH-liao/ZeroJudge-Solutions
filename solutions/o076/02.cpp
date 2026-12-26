#include <bits/stdc++.h>
using namespace std;
int ans = 0, n = 0, x;

void solve(int sum, int h, int z) {
    if(z == x) {
        cout << ans;
        exit(0);
    }
    cin >> n;
    sum = (n < h) ? sum + 1 : 1;
    ans = max(ans, sum);
    solve(sum, n, z+1);
}

int main() {
    cin >> x;
    solve(0, -1, 0);
}
