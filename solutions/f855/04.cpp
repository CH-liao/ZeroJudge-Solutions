#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n;
	cin >> n;
	vector<pair<int, int>> a(n);
	for(int i = 0; i < n; i++) {
		cin >> a[i].first >> a[i].second;
	}
	sort(a.begin(), a.end());
	int ans = 0;
	int L = -1, R = -1;
	for(auto [ll, rr] : a) {
		if(ll > R) {
			ans += R - L;
			L = ll, R = rr;
		} else {
			R = max(R, rr);
		}
	}
	ans += R - L;
	cout << ans << "\n";
	return 0;
}
