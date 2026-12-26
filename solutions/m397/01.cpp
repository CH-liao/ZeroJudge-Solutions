#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    int a, b;
    
    if (x != y) {
        a = (n - m * y) / (x - y);
        b = m - a;
        
        // Check the original equation because integer division truncates.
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
