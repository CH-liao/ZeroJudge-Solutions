#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io cin.tie(0)->sync_with_stdio(0);

signed main()
{
    int n;
    cin >> n;
    vector <bool> dead(n+1, false);
    vector <int> arr(n+1);
    for (int i=0 ; i<n ; i++)
        cin >> arr[i+1];
    int xx;
    while (cin >> xx && xx) {
        if (dead[xx]) {
            cout << "Wrong";
            return 0;
        }
        dead[xx] = true;
    }

    bool check = false;
    for (int i=1 ; i<=n ; i++) {
        if (arr[i] == -1 && !dead[i]) {
            cout << "Werewolves";
            return 0;
        }
    }

    cout << "Townsfolk";
}
