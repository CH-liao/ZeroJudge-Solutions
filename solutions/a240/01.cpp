#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b = 10, c, sum = 0, d;
    cin >> a; // Read the number of test cases
    for (int i = 1; i <= a; i++) {
        cin >> c; // Read the number of digits for this case
        for (int g = 1; g <= c; g++) {
            d = b / 17;  // Compute d
            sum += d;    // Add d to sum
            b = b % 17;  // Update b
            b = b * 10;  // Update b
        }
        cout << d << " " << sum << endl; // Print d and sum
        sum = 0;  // Reset sum
        d = 0;    // Reset d
        b = 10;   // Reset b
    }
    return 0;
}
