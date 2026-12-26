#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;  // 輸入節點數 n 和邊數 m
    vector<vector<int>> a(n+1); // 動態分配鄰接表向量
    for (int i = 0; i < m; i++) { // 讀取 m 條邊
        int u, v;
        cin >> u >> v;
        a[u].push_back(v); // 將 v 加入 u 的鄰接表
        a[v].push_back(u); // 將 u 加入 v 的鄰接表
    }
    for (int i = 1; i <= n; i++) {
        sort(a[i].begin(), a[i].end()); // 將每個節點的鄰接點排序
    }

    for (int i = 1; i <= n; i++) {
        cout << i << ": ";
        for (int j : a[i])
            cout << j << " "; // 輸出每個節點的鄰接點
        cout << endl;
    }
    return 0;
}
