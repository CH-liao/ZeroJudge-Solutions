#include <bits/stdc++.h>
using namespace std;

int squareSum(int n) {
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }
    return sum;
}

int main() {
    auto isHappyNumber = [&](int n) {
        unordered_set<int> seen;
        while (n != 1 && seen.find(n) == seen.end()) {
            seen.insert(n);
            n = squareSum(n); 
        }
        return n == 1;
    };

    int N;
    while (cin >> N) {
        if (isHappyNumber(N)) {
            cout << N << " is a happy number" << endl;
        } else {
            cout << N << " is an unhappy number" << endl;
        }
    }

    return 0;
}
