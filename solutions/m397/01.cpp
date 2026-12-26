#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    int a, b;
    
    // 先計算 a，避免除以 0
    if (x != y) {
        a = (n - m * y) / (x - y);
        b = m - a;
        
        // 檢查 a 和 b 是否為非負整數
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
