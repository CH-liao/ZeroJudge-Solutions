#include <bits/stdc++.h>
using namespace std;

bool isPrime(int N)
{
    for (int i = 2; i<int(sqrt(N))+1; i++)
        if (N % i == 0) return false;
    return true;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    bool ok = false;
    for (int i = 2; i<int(sqrt(N))+1; i++) {
        if (N % i == 0 && isPrime(i) && isPrime(N / i)) {
            ok = true;
            cout << i << " " << N/i << "\n";
            break;
        }
    }
    if (!ok) cout << "0 0\n";
}
