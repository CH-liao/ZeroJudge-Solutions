#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    int a, b;
    
    // Compute a first to avoid division by zero
    if (x != y) {
        a = (n - m * y) / (x - y);
        b = m - a;
        
        // Check that a and b are nonnegative integers
        if (a >= 0 && b >= 0 && (a * x + b * y == n)) {
            cout << a << " " << b;
        } else {
            cout << "-1 -1";
        }
    } else {
        cout << "-1 -1";
    }

    return 0;
}
