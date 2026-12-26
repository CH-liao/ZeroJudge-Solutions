#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int k, w, s, e;
	cin >> k >> w >> s >> e;
	int ans = 20;
	ans += max(k - 2, 0) * 5;
	ans += w / 2 * 5;
	if(s <= 18 && e >= 19) {
		ans += 185;
	}
	if(s <= 19 && e >= 20) {
		ans += 195;
	}
	if(s <= 20 && e >= 21) {
		ans += 205;
	}
	if(s <= 21 && e >= 22) {
		ans += 215;
	}
	if(s <= 22 && e >= 23) {
		ans += 225;
	}
	cout << ans << "\n";
	return 0;
}
