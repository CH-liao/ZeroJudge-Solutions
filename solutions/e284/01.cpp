#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    while (cin >> n) {
        if (n > 0 && (n & (n - 1)) == 0)
            cout << "Yes\n";
        else
            cout << "No\n";
    }
    return 0;
}
