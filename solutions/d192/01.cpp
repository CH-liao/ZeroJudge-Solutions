#include <bits/stdc++.h>
using namespace std;

int josephus(int n, int k) {
    int survivor = 0;
    for (int i = 1; i <= n; i++) {
        survivor = (survivor + k) % i;
    }
    return survivor + 1; // The answer is one-based.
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
