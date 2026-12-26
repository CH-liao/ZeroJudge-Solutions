#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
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
