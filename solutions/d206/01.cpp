#include <bits/stdc++.h>
using namespace std;
#define io cin.tie(0)->sync_with_stdio(0);

int main() {
    io;
    int n;
    while (cin >> n) { // 多筆輸入，每次先讀取 n
        vector<vector<int>> M(n, vector<int>(n)); // 定義矩陣 M
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                cin >> M[i][j];

        int ans = INT_MIN; // 儲存最大子矩陣和
        for (int top = 0; top < n; ++top) {
            vector<int> temp(n, 0); // 暫存區域的列和
            for (int bot = top; bot < n; ++bot) {
                for (int col = 0; col < n; ++col)
                    temp[col] += M[bot][col]; // 累加上下邊界之間的列和

                // 使用 Kadane's Algorithm 計算最大和
                int sum = 0, mx = INT_MIN; // 暫存 sum 和 Kadane's 最大值 mx
                for (int i = 0; i < n; ++i) {
                    sum = max(temp[i], sum + temp[i]); // 更新 sum
                    mx = max(mx, sum); // 更新 mx
                }
                ans = max(ans, mx); // 更新最大和 ans
            }
        }

        cout << ans << "\n"; // 輸出每筆測試資料的結果
    }
    return 0;
}
