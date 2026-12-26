#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

signed main()
{
    io;
    int n;
    cin >> n;
    vector<pair<int, int> > arr(n);
    for (int i=0 ; i<n ; i++)   
        cin >> arr[i].first >> arr[i].second;

    sort(arr.begin(), arr.end());

    vector<int> s;
    for (int i=0 ; i<n ; i++) {
        int x = arr[i].second;
        auto it = upper_bound(s.begin(), s.end(), x) - s.begin();
        if (it >= s.size())
            s.push_back(x);
        else {
            s[it] = x;
        }
    }
    cout << s.size();
}
