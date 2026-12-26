#include <bits/stdc++.h>

using namespace std;

// Tower of Hanoi function
void hanoi(int n, char A, char B, char C) {
    // Base case: move a single disk
    if (n == 1) {
        cout << "Move ring " << n << " from " << A << " to " << C << endl;
    } 
    // Recursive case: move n-1 disks to the spare peg, move disk n to the destination, then move the n-1 disks onto it
    else {
        hanoi(n - 1, A, C, B); // Move n-1 disks from A to B using C
        cout << "Move ring " << n << " from " << A << " to " << C << endl; // Move disk n from A to C
        hanoi(n - 1, B, A, C); // Move n-1 disks from B to C using A
    }
}

int main() {
    int n;
    // Keep reading disk counts
    while (cin >> n) {
        hanoi(n, 'A', 'B', 'C'); // Solve the Tower of Hanoi
        cout << endl; // Print a blank line after each case
    }
}
