#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
        a[i] = i + 1;

    int now = 0;

    while (k--) {
        now = (now + m - 1) % n; // Counting starts at the current player.
        a.erase(a.begin() + now);
        n--;
        if (now == n) { // Wrap around after erasing the last element.
            now = 0;
        }
    }

    cout << a[now] << endl;
    return 0;
}
