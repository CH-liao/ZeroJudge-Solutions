#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    vector<pair<float, int>>num;
    map<int, string>MAP;
    for (int i = 0; i<N; i++)
    {
        string S;
        float P, L, W, R;
        cin >> S >> P >> L >> W >> R;
        float calc = P * (W/L) * R;
        pair<float, int>tmp;
        tmp.first = calc;
        tmp.second = i * -1;
        num.push_back(tmp);
        MAP[i] = S;
    }
    sort(num.begin(), num.end());
    for (int i = int(num.size())-1; i>=0; i--)
        cout << MAP[num[i].second * -1] << "\n";
}
