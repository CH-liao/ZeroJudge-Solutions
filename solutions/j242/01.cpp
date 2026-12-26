#include <iostream>
#include <math.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long int N;
    cin >> N;
    if (pow(int(sqrt(N)), 2) == N) cout << sqrt(N) << "\n";
    else {
        long long int a = 1, b = N;
        bool stop = false;
        while (!stop) {
            stop = true;
            long long int plus = 3;
            for (long long int i = 4; i<=N; i+=plus) {
                if (b % i == 0) {
                    b /= i;
                    a *= int(sqrt(i));
                    stop = false;
                }
                plus += 2;
            }
        }
        if (a != 1) cout << a << " ";
        cout << "sqrt(" << b << ")\n";
    }
}
