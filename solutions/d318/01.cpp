#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n;
	while(cin >> n && n >= 0) {
		if(n == 0) {
			cout << "0\n";
			continue;
		}
		string s;
		while(n > 0) {
			s += n % 3 + '0';
			n /= 3;
		}
		reverse(s.begin(), s.end());
		cout << s << "\n";
	}
	return 0;
}
