#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;

void multiply(ull F[2][2], ull M[2][2]) {
    ull x = F[0][0] * M[0][0] + F[0][1] * M[1][0];
    ull y = F[0][0] * M[0][1] + F[0][1] * M[1][1];
    ull z = F[1][0] * M[0][0] + F[1][1] * M[1][0];
    ull w = F[1][0] * M[0][1] + F[1][1] * M[1][1];
    
    F[0][0] = x;
    F[0][1] = y;
    F[1][0] = z;
    F[1][1] = w;
}

void power(ull F[2][2], int n) {
    if (n == 0 || n == 1)
        return;
    ull M[2][2] = {{1, 1}, {1, 0}};
    
    power(F, n / 2);
    multiply(F, F);
    
    if (n % 2 != 0)
        multiply(F, M);
}

ull fib(int n) {
    ull F[2][2] = {{1, 1}, {1, 0}};
    if (n == 0)
        return 0;
    power(F, n - 1);
    return F[0][0];
}

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int m, n;
    while (cin >> m >> n) {
        int g = gcd(m, n);
        cout << fib(g) << "\n";
    }
}
