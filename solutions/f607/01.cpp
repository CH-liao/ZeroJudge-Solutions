#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
    int n, L;
    cin >> n >> L;
    vector <pair <int, int> > arr;
    set <ll> s;

    for (int i=0 ; i<n ; i++) {
        int temp, id;
        cin >> temp >> id;
        arr.emplace_back(id, temp);
    }

    sort (arr.begin(), arr.end());
    ll ans = 0;
    s.insert(0);
    s.insert(L);
    for (auto it : arr) {
        s.insert(it.second);
        auto id = s.find(it.second);
        id ++;
        ans += *id - it.second;
        id --, id --;
        ans += it.second - *id;
    }

    cout << ans;
}
