#include <bits/stdc++.h>
using namespace std;

void hanoi(int n, char A, char B, char C) 
{
    if (n == 1) 
        cout << "Move disc " << n << " from " << A << " to " << C << "\n";
    else {
        hanoi(n - 1, A, C, B);
        cout << "Move disc " << n << " from " << A << " to " << C << "\n"; 
        hanoi(n - 1, B, A, C); 
    }
}

int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    hanoi(n, 'A', 'B', 'C'); 
}
