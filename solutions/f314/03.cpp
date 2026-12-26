#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n, m;
	cin >> n >> m;
	vector<vector<int>> a(n, vector<int>(m));
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}
	vector<int> dp(m);
	for(int i = 0; i < n; i++) {
		vector<int> pref(m);
		pref[0] = dp[0] + a[i][0];
		for(int j = 1; j < m; j++) {
			pref[j] = max(pref[j - 1], dp[j]) + a[i][j];
		}
		vector<int> suff(m);
		suff[m - 1] = dp[m - 1] + a[i][m - 1];
		for(int j = m - 2; j >= 0; j--) {
			suff[j] = max(suff[j + 1], dp[j]) + a[i][j];
		}
		for(int j = 0; j < m; j++) {
			dp[j] = max(pref[j], suff[j]);
		}
	}
	cout << *max_element(dp.begin(), dp.end()) << "\n";
	return 0;
}
