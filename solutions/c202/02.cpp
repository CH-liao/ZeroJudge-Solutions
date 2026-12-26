#include <iostream>
using namespace std;

// Find the greatest common divisor of two numbers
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

    // Read n positive integers and compute their greatest common divisor
    long long result;
    cin >> result;  // Start with the first number

    for (int i = 1; i < n; ++i) {
        long long num;
        cin >> num;
        result = gcd(result, num);
    }

    // Print the greatest common divisor
    cout << result << endl;

    return 0;
}
