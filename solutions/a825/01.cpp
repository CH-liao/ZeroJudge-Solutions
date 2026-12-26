#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    while (cin >> n) {
        if (n <= 0) break;
        vector<int> k(n);
        for (int i = 0; i < n; i++) cin >> k[i];
        sort(k.begin(), k.end());

        int x = 0, y = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (x <= y) 
                x = x * 10 + k[i];
            else 
                y = y * 10 + k[i];
        }
        cout << x * y << endl;
    }
}
