#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    map<string, int> M;

    // 讀取第一組字串並計數
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        M[s]++;
    }

    // 處理第二組字串
    for (int i = 0; i < m; i++) {
        string s;
        cin >> s;
        if (M[s] == 1) {
            M[s] = 0;
        }
    }

    // 計算出現次數不為 0 的字串數量
    int count = 0;
    for (const auto& entry : M) {
        if (entry.second != 0) {
            count++;
        }
    }

    cout << count << '\n';

    return 0;
}
