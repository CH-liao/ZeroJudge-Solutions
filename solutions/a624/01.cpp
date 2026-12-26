#include <bits/stdc++.h>
using namespace std;

int main() {
    string x;
    while (cin >> x) {
        const size_t s = x.size();
        int sum = 0;
        size_t fact1 = 0, fact2 = 0, fact3 = 0;

        if (s >= 8) sum++;
        
        for (size_t i = 0; i < s; i++) {
            if (x[i] >= 'a' && x[i] <= 'z') fact1++;
            else if (x[i] >= 'A' && x[i] <= 'Z') fact2++;
            else fact3++;
        }

        if (fact1 > 0 && fact2 > 0) sum++;
        if (fact1 + fact2 > 0 && fact3 > 0) sum++;
        
        cout << "This password is ";
        if (sum == 3) cout << "STRONG";
        else if (sum == 2) cout << "GOOD";
        else if (sum == 1) cout << "ACCEPTABLE";
        else cout << "WEAK";
        cout << endl;
    }
}
