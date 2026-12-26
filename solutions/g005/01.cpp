#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	string s;
	cin >> s;
	string buffer;
	bool rev = false;
	for(char c : s) {
		if(c == '+' || c == '-') {
			reverse(buffer.begin(), buffer.end());
			cout << buffer;
			buffer.clear();
			rev = (c == '-');
		} else {
			if(rev) {
				buffer += c;
			} else {
				cout << c;
			}
		}
	}
	reverse(buffer.begin(), buffer.end());
	cout << buffer << "\n";
	return 0;
}
