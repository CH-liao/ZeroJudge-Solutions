#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	string a, b;
	while(cin >> a >> b && !(a == "0" && b == "0")) {
		reverse(a.begin(), a.end());
		reverse(b.begin(), b.end());
		int carry = 0, ans = 0;
		for(int i = 0; i < (int) max(a.size(), b.size()); i++) {
			int sum = carry;
			if(i < (int) a.size()) {
				sum += a[i] - '0';
			}
			if(i < (int) b.size()) {
				sum += b[i] - '0';
			}
			carry = (sum >= 10);
			ans += carry;
		}
		if(ans == 0 || ans == 1) {
			cout << (ans == 0 ? "No" : "1") << " carry operation.\n";
		} else {
			cout << ans << " carry operations.\n";
		}
	}
	return 0;
}
