#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    vector <pair<int, int> > arr(n);
    for (int i=0 ; i<n ; i++) arr[i].first = i, arr[i].second = 0;
    while (m --) {
        int a, b;
        cin >> a >> b;
        arr[a].second += b;
    }
    sort (arr.begin(), arr.end(), [](pair<int, int> a, pair<int, int> b) {
        if (a.second == b.second) return a.first < b.first;
        return a.second > b.second;
    });

    for (int i=0 ; i<n ; i++)
        cout << arr[i].first << ' ' << arr[i].second << "\n";
}
