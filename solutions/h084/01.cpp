#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n, m;
	cin >> n >> m;
	vector<int> a(n);
	for(int i = 0; i < n; i++) {
		cin >> a[i];
	}
	vector<int> b(m);
	for(int i = 0; i < m; i++) {
		cin >> b[i];
	}
	auto f = [&](int height) {
		int len = 0;
		for(int i = 0, j = 0; i < n; i++) {
			if(a[i] >= height) {
				len++;
				if(len == b[j]) {
					len = 0;
					j++;
					if(j == m) {
						return true;
					}
				}
			} else {
				len = 0;
			}
		}
		return false;
	};
	int ok = 1, ng = 1E9 + 1;
	while(ng - ok > 1) {
		int mid = (ok + ng) / 2;
		if(f(mid)) {
			ok = mid;
		} else {
			ng = mid;
		}
	}
	cout << ok << "\n";
	return 0;
}
