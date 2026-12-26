#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i < n; i++)
        cin >> a[i];

    // Sort the cards by absolute value
    sort(a.begin(), a.end(), [](int x, int y) {
        return abs(x) > abs(y);
    });

    // Turn negative values positive first
    for(int i = 0; i < n && k > 0; i++) {
        if(a[i] < 0) {
            a[i] = -a[i];
            k--;
        }
    }

    // If a move remains, flip the sign of the card with the smallest absolute value
    if(k % 2 == 1) {
        auto min_it = min_element(a.begin(), a.end());
        *min_it = -*min_it;
    }

    // Compute the sum
    int sum = accumulate(a.begin(), a.end(), 0);
    cout << sum;

    return 0;
}
