#include <bits/stdc++.h>
using namespace std;

int a, b, c, d, l;

int f(int x) {
    return a * x * x + b*x + c;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    while (cin >> a >> b >> c >> d >> l && !(!a && !b && !c && !d && !l)) {
        int sum = 0;
        for (int i=0 ; i<=l ; i++) {
            if (f(i) % d == 0) ++ sum;
        }

        cout << sum << "\n";
    }
}
