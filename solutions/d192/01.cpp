#include <bits/stdc++.h>
using namespace std;

int josephus(int n, int k) {
    int survivor = 0; // Initial survivor position (zero-based)
    for (int i = 1; i <= n; i++) {
        survivor = (survivor + k) % i;
    }
    return survivor + 1; // Convert from zero-based to one-based indexing
}

int main() {
    int t;
    cin >> t;
    int d = 1;
    while (t--) {
        int n, k;
        cin >> n >> k;
        int survivor = josephus(n, k);
        cout << "Case " << d++ << ": " << survivor << endl;
    }
}
