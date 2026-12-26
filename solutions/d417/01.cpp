#include <bits/stdc++.h>
using namespace std;

int main() {
    int x;
    while (cin >> x) {
        vector<pair<int, int>> ans; // 儲存埃及分數結果
        for (int a = x + 1; a <= 2 * x; a++) { // a 必須大於 x
            if ((a * x) % (a - x) == 0) { // 確認 b 是否為整數
                int b = (a * x) / (a - x); // 計算 b
                ans.push_back({a, b});
            }
        }
        cout << ans.size() << '\n'; // 輸出分解的組數
        for (auto p : ans) {
            cout << "1/" << x << " = 1/" << p.second << " + 1/" << p.first << '\n';
        }
    }
    return 0;
}
