#include <iostream>
#include <string>
using namespace std;

int main() {
    string x, y;
    cin >> x >> y; // Read the two numbers as strings

    string combined = x + y; // Concatenate the two digit strings

    int oddSum = 0, evenSum = 0;
    for (int i = 0; i < combined.size(); ++i) {
        if (i % 2 == 0) {
            oddSum += combined[i] - '0'; // Add the digit in this odd position
        } else {
            evenSum += combined[i] - '0'; // Add the digit in this even position
        }
    }

    int difference = abs(oddSum - evenSum); // Find the absolute difference between the odd and even position sums

    if (difference % 11 == 0) {
        cout << "Yes" << endl; // Print Yes if the difference is zero or a multiple of 11
    } else {
        cout << "No" << endl; // Otherwise, print No
    }

    return 0;
}
