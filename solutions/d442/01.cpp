#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T; 

    auto squareSum = [](int n) {
        int sum = 0;
        while (n) {
            int digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }
        return sum;
    };

    auto isHappyNumber = [&](int n) {
        unordered_set<int> seen;
        while (n != 1 && seen.find(n) == seen.end()) {
            seen.insert(n);
            n = squareSum(n);
        }
        return n == 1;
    };

    for (int caseNum = 1; caseNum <= T; ++caseNum) {
        int N;
        cin >> N;  
        if (isHappyNumber(N)) {
            cout << "Case #" << caseNum << ": " << N << " is a Happy number." << endl;
        } else {
            cout << "Case #" << caseNum << ": " << N << " is an Unhappy number." << endl;
        }
    }
}
