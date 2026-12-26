#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<int, int> i, pair<int, int> j) {
    return i.first * i.second < j.first * j.second;
}

int main() {
    int n;
    cin >> n; 
    vector<pair<int, int>> a(n); 

    for(int i = 0; i < n; i++)
        cin >> a[i].first;

    for(int i = 0; i < n; i++)
        cin >> a[i].second;

    sort(a.begin(), a.end(), cmp);

    cout << a[0].first << " " << a[0].second; 
}
