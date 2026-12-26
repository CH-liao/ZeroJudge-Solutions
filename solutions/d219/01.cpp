#include <bits/stdc++.h>
using namespace std;

long long modExp(long long B, long long P, long long M) {
    long long R = 1;  // Initialize the result to 1
    B = B % M;  // Reduce the base modulo M

    while (P > 0) {
        // If the current bit of P is 1
        if (P % 2 == 1) {
            R = (R * B) % M;
        }
        // Square B and reduce modulo M
        B = (B * B) % M;
        // Shift P one bit to the right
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
