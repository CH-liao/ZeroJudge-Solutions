#include <bits/stdc++.h>
using namespace std;

long long modExp(long long B, long long P, long long M) {
    long long R = 1;
    B = B % M;

    while (P > 0) {
        if (P % 2 == 1) {
            R = (R * B) % M;
        }
        B = (B * B) % M;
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
