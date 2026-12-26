#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n, q, r;
	cin >> n >> q >> r;
	vector<string> s(q + 1, string(n, '_'));
	cin >> s[0];
	for(int i = 1; i <= q; i++) {
		for(int j = 0; j < n; j++) {
			int p;
			cin >> p;
			p--;
			s[i][p] = s[i - 1][j];
		}
	}
	for(int i = 0; i < r; i++) {
		for(int j = 1; j <= q; j++) {
			cout << s[j][i];
		}
		cout << "\n";
	}
	return 0;
}
