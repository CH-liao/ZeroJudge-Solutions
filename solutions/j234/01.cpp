#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    map<string, int> M;

    // Read and count the first set of strings
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        M[s]++;
    }

    // Process the second set of strings
    for (int i = 0; i < m; i++) {
        string s;
        cin >> s;
        if (M[s] == 1) {
            M[s] = 0;
        }
    }

    // Count the strings with nonzero frequencies
    int count = 0;
    for (const auto& entry : M) {
        if (entry.second != 0) {
            count++;
        }
    }

    cout << count << '\n';

    return 0;
}
