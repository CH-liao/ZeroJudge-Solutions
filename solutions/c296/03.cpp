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
        now = (now + m - 1) % n; // 計算當前炸彈爆炸的位置
        a.erase(a.begin() + now); // 刪除該位置的人
        n--; // 更新陣列大小
        if (now == n) { // 如果 now 超過範圍，調整到下一個位置
            now = 0;
        }
    }

    cout << a[now] << endl; // 輸出幸運者
    return 0;
}
