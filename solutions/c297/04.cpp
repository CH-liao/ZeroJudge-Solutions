#include <bits/stdc++.h>
using namespace std;

int ans = 0; // 代表總分數
int base[4] = {0, 0, 0, 0}; // 初始化壘包

int convert(string s) {
    if (s == "1B") return 1;
    if (s == "2B") return 2;
    if (s == "3B") return 3;
    if (s == "GO") return 0;
    if (s == "FO") return 0;
    if (s == "SO") return 0;
    if (s == "HR") return 4;
    return -1; // 若輸入不是以上的值，返回-1表示錯誤
}

void HR() {
    for (int i = 1; i <= 3; i++) {
        if (base[i] == 1) {
            ans++;
            base[i] = 0;
        }
    }
    ans++;
}

void R(int c) {
    for (int i = 3; i > 0; i--) {
        if (base[i]) {
            if (i + c > 3) {
                ans++;
                base[i] = 0;
            } else {
                base[i + c] = 1;
                base[i] = 0;
            }
        }
    }
    base[c] = 1;
}

int main() {
    int player = 9;
    int times[10]; // 打擊次數
    vector<vector<int>> op(10); // 使用vector來存儲每位球員的打擊結果
    memset(base, 0, sizeof(base)); // 壘包初始值設為0

    for (int i = 1; i <= 9; i++) {
        cin >> times[i];
        for (int j = 0; j < times[i]; j++) {
            string s;
            cin >> s;
            op[i].push_back(convert(s));
        }
    }

    int out;
    cin >> out; // 最多出局數
    int sum = 0; // 計算當前出局數

    int p = 0;

    while (sum < out) {
        for (int i = 1; i <= 9 && sum < out; i++) {
            if (p < op[i].size()) {
                switch (op[i][p]) {
                    case 0:
                        sum++;
                        if (sum % 3 == 0) {
                            // 清空壘包
                            memset(base, 0, sizeof(base));
                        }
                        break;
                    case 4:
                        HR();
                        break;
                    case 1:
                    case 2:
                    case 3:
                        R(op[i][p]);
                        break;
                    case -1:
                        continue; // 略過無效值
                }
            }
        }
        p++;
    }

    cout << ans << endl;
}
