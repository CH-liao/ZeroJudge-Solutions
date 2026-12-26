#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T, N;
    cin >> T >> N;
    vector<pair<string, pair<int, int>>> jobs(N);
    string S;
    int M, H;

    int max_wage = 0;
    string max_wage_job;

    for (int i = 0; i < N; ++i) {
        cin >> S >> M >> H;
        jobs[i] = {S, {M, H}};
        int wage = M / H;
        if (wage > max_wage) {
            max_wage = wage;
            max_wage_job = S;
        }
    }
    vector<int> dp(T + 1, 0);

    for (int i = 0; i < N; ++i) {
        int money = jobs[i].second.first;
        int hours = jobs[i].second.second;
        for (int t = T; t >= hours; --t) {
            dp[t] = max(dp[t], dp[t - hours] + money);
        }
    }
    int max_money = *max_element(dp.begin(), dp.end());
    cout << max_money << endl;
    cout << max_wage_job << endl;

    return 0;
}
