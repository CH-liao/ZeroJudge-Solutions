#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i < n; i++)
        cin >> a[i];

    sort(a.begin(), a.end(), [](int x, int y) {
        return abs(x) > abs(y);
    });

    for(int i = 0; i < n && k > 0; i++) {
        if(a[i] < 0) {
            a[i] = -a[i];
            k--;
        }
    }

    // Flips cancel in pairs. Flipping the smallest value costs the least.
    if(k % 2 == 1) {
        auto min_it = min_element(a.begin(), a.end());
        *min_it = -*min_it;
    }

    int sum = accumulate(a.begin(), a.end(), 0);
    cout << sum;

    return 0;
}
