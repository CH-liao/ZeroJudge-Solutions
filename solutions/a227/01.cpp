#include <bits/stdc++.h>

using namespace std;

// Move the stack from A to C using B as the spare peg.
void hanoi(int n, char A, char B, char C) {
    if (n == 1) {
        cout << "Move ring " << n << " from " << A << " to " << C << endl;
    } 
    else {
        hanoi(n - 1, A, C, B);
        cout << "Move ring " << n << " from " << A << " to " << C << endl;
        hanoi(n - 1, B, A, C);
    }
}

int main() {
    int n;
    while (cin >> n) {
        hanoi(n, 'A', 'B', 'C');
        cout << endl;
    }
}
