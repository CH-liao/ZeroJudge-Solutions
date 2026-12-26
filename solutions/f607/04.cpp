#include <iostream>
#include <set>
#include <vector>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    io;
    int n, l, ans = 0;
    cin >> n >> l;
    set<int> s;
    s.insert(0);
    s.insert(l);
    vector<int> arr(n+1);
    for (int i=0 ; i<n ; i++) {
        int x, y;
        cin >> x >> y;
        arr[y] = x;
    }   

    for(int i=1 ; i<=n ; i++) {
        s.insert(arr[i]);
        auto it = s.find(arr[i]);
        it ++;
        ans += *it;
        it --; it --;
        ans -= *it;
    }
    cout << ans;
}
