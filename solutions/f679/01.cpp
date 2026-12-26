#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    int N, Q;
    cin >> N >> Q;
    unordered_set <int> arr;
    for (int i=0 ; i<N ; i++) {
        int temp;
        cin >> temp;
        arr.insert(temp);
    }
    while (Q --) {
        int T;
        cin >> T;
        cout << (arr.count(T) ? "Yes\n" : "No\n");
    }

}
