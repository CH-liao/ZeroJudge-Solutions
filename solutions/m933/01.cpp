#include <bits/stdc++.h>
using namespace std;

int p, q, r, m, a, b, delay;
vector<int> el;
vector<bool> is;
vector<vector<int>> mp;
vector<pair<int, int>> DP;

pair<int, int> DFS(int idx) {
    if (idx <= p) {
        is[idx] = true;
        return DP[idx] = pair<int, int>(el[idx], 0);
    }

    if (idx > p + q && idx <= p + q + r) {
        return DFS(mp[idx][0]);
    }

    if (is[idx]) {
        return DP[idx];
    }

    is[idx] = 1;
    pair<int, int> x = DFS(mp[idx][0]);

    if (el[idx] == 4) {
        return DP[idx] = pair<int, int>(!x.first, x.second + 1);
    }

    pair<int, int> y = DFS(mp[idx][1]);

    if (el[idx] == 1) {
        return DP[idx] = pair<int, int>(x.first && y.first, max(x.second, y.second) + 1);
    }

    if (el[idx] == 2) {
        return DP[idx] = pair<int, int>(x.first || y.first, max(x.second, y.second) + 1);
    }

    if (el[idx] == 3) {
        return DP[idx] = pair<int, int>(x.first ^ y.first, max(x.second, y.second) + 1);
    }

    return pair<int, int>(0, 0);
}

int main() {
    vector<int> ans;
    cin >> p >> q >> r >> m;

    el.assign(p + q + 1, 0);
    mp.assign(p + q + r + 1, {});
    is.assign(p + q + r + 1, 0);
    DP.resize(p + q + r + 1);

    for (int i = 1; i <= p + q; i++) {
        cin >> el[i];
    }

    while (m--) {
        cin >> a >> b;
        mp[b].push_back(a);
    }

    delay = INT32_MIN;

    for (int i = p + q + 1; i <= p + q + r; i++) {
        pair<int, int> d = DFS(i);
        ans.push_back(d.first);
        delay = max(delay, d.second);
    }

    cout << delay << "\n";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
}
