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
        now = (now + m - 1) % n; // Find the position where the bomb goes off
        a.erase(a.begin() + now); // Remove the person at that position
        n--; // Update the array size
        if (now == n) { // Wrap around if now is out of bounds
            now = 0;
        }
    }

    cout << a[now] << endl; // Print the lucky survivor
    return 0;
}
