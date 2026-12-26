#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    int n;
    while (cin >> n && n) {
        vector<char> arr;
        for (int i=0 ; i<n ; i++) {
            arr.push_back((char)(i+'a'));
        }

        do {
            for (int i=0 ; i<n ; i++)
                cout << arr[i];
            cout << "\n";
        } while (next_permutation(arr.begin(), arr.end()));
    }
}
