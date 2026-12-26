#include <iostream>
using namespace std;

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int n;
    cin >> n;

    long long result;
    cin >> result;

    for (int i = 1; i < n; ++i) {
        long long num;
        cin >> num;
        result = gcd(result, num);
    }

    cout << result << endl;

    return 0;
}
