#include <iostream>
#include <cmath>
using namespace std;

// Check whether a number is prime
bool isPrime(int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

int main() {
    int a, b;
    while (cin >> a >> b) {
        int primeCount = 0;
        for (int i = a; i <= b; ++i) {
            if (isPrime(i)) {
                ++primeCount;
            }
        }
        cout << primeCount << endl;
    }
    return 0;
}
