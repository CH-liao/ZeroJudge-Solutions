#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, total = 0;
    cin >> n;
    vector<pair<int, int> > a(n);
    for(int i=0 ; i<n ; i++) 
        cin >> a[i].first >> a[i].second;
    sort(a.begin(), a.end());
    pair<int, int> last = a[0];
    for(auto &S : a) {
        if(S.first > last.second) {
            total += last.second - last.first;
            last = S;
        }
        else last.second = max(last.second, S.second);
    }
    total += last.second - last.first;
    cout << total;
}
