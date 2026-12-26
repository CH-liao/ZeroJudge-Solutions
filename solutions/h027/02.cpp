#include <bits/stdc++.h>
using namespace std;

const int N1 = 15;
const int N2 = 105;

int main() {
    int s, t, n, m, r;
    int A[N1][N2], B[N1][N2];
    int Asum = 0;
    cin >> s >> t >> n >> m >> r;

    for (int i = 0; i < s; i++) {
        for (int j = 0; j < t; j++) {
            cin >> A[i][j];
            Asum += A[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> B[i][j];
        }
    }

    int ans = 0, mind = INT_MAX;
    for (int i = 0; i < n - s + 1; i++) {
        for (int j = 0; j < m - t + 1; j++) {
            int num = 0, sum = 0;
            for (int k = 0; k < s; k++) {
                for (int q = 0; q < t; q++) {
                    if (B[k + i][q + j] != A[k][q]) {
                        num++;
                    }
                    sum += B[k + i][q + j];
                }
            }
            if (num <= r) {
                ans++;
                mind = min(mind, abs(Asum - sum));
            }
        }
    }
    if (ans == 0) {
        cout << "0\n-1\n";
    } else {
        cout << ans << endl << mind << endl;
    }
}
