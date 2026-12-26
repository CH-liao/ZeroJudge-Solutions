#include <iostream>
#include <string>
using namespace std;

int main() {
    string x, y;
    cin >> x >> y;

    string combined = x + y;

    int oddSum = 0, evenSum = 0;
    for (int i = 0; i < combined.size(); ++i) {
        if (i % 2 == 0) {
            oddSum += combined[i] - '0';
        } else {
            evenSum += combined[i] - '0';
        }
    }

    int difference = abs(oddSum - evenSum); // Divisibility by 11 depends on the alternating digit sum.

    if (difference % 11 == 0) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}
