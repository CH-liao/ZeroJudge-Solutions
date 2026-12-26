#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, a, b, f[50] = {0, 1}, i = 1;

    while (f[i] < 1000000) {
        i++;
        f[i] = f[i - 1] + f[i - 2];
    }

    cin >> t;

    while (t--) {
        cin >> a >> b;
        if (a > b) {
            swap(a, b);
        }

        int count = 0;
        i = 0;
        while (f[i] <= b) {
            if (f[i] >= a) {
                count++;
                cout << f[i] << endl;
            }
            i++;
        }

        cout << count << endl;
        if (t > 0) {
            cout << "------" << endl;
        }
    }
}
