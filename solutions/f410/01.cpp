#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> even, odd;
    for (int i = 0; i < n; i++) {
        int z;
        cin >> z;
        if (z % 2 == 0)
            even.push_back(z);
        else
            odd.push_back(z);
    }

    sort(even.begin(), even.end());

    sort(odd.rbegin(), odd.rend());

    for (int i = 0; i < even.size(); i++)
        cout << even[i] << " ";

    for (int i = 0; i < odd.size(); i++)
        cout << odd[i] << " ";

    return 0;
}
