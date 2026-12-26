#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i < n; i++)
        cin >> a[i];

    // 將卡牌按絕對值大小排序
    sort(a.begin(), a.end(), [](int x, int y) {
        return abs(x) > abs(y);
    });

    // 優先將負數轉正
    for(int i = 0; i < n && k > 0; i++) {
        if(a[i] < 0) {
            a[i] = -a[i];
            k--;
        }
    }

    // 如果還有剩餘次數，將絕對值最小的卡牌再改變一次正負號
    if(k % 2 == 1) {
        auto min_it = min_element(a.begin(), a.end());
        *min_it = -*min_it;
    }

    // 計算總和
    int sum = accumulate(a.begin(), a.end(), 0);
    cout << sum;

    return 0;
}
