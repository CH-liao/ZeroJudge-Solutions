#include <bits/stdc++.h>
using namespace std;

long long modExp(long long B, long long P, long long M) {
    long long R = 1;  // 初始化結果為1
    B = B % M;  // 先將基數取模

    while (P > 0) {
        // 如果P的當前位是1
        if (P % 2 == 1) {
            R = (R * B) % M;
        }
        // 將B平方後取模
        B = (B * B) % M;
        // 將P右移一位
        P = P / 2;
    }
    return R;
}

int main() {
    long long B, P, M;
    while(cin >> B >> P >> M)
    cout << modExp(B, P, M) << endl;
    return 0;
}
