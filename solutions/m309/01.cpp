#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        int h, m, s;
        cin >> h >> m >> s;

        // 將外星時間轉換成地球秒
        int tot_a_sec = h * 32 * 16 + m * 16 + s;
        int tot_e_sec = tot_a_sec * 4;

        // 將地球秒轉換成地球的 小時:分:秒
        int e_hr = tot_e_sec / 3600;
        tot_e_sec %= 3600;
        int e_min = tot_e_sec / 60;
        int e_sec = tot_e_sec % 60;

        // 輸出地球時間
        cout << e_hr << ":" << e_min << ":" << e_sec << endl;
    }

    return 0;
}
