#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b = 10, c, sum = 0, d;
    cin >> a; // 讀取測試案例數量
    for (int i = 1; i <= a; i++) {
        cin >> c; // 讀取每個測試案例的數量
        for (int g = 1; g <= c; g++) {
            d = b / 17;  // 計算 d
            sum += d;    // 累加 d 到 sum
            b = b % 17;  // 更新 b
            b = b * 10;  // 更新 b
        }
        cout << d << " " << sum << endl; // 輸出 d 和 sum
        sum = 0;  // 重設 sum
        d = 0;    // 重設 d
        b = 10;   // 重設 b
    }
    return 0;
}
