#include <bits/stdc++.h>
using namespace std;

inline string read() {
	string s;
	char c;
	while(true) {
		c = getchar_unlocked();
		if(c < '0' || c > '9') {
			return s;
		}
		s += c;
	}
}

inline void print(const string& s, char end = '\n') {
	for(char c : s) {
		putchar_unlocked(c);
	}
	putchar_unlocked(end);
}

void solve() {
	int a[16];
	for(int i = 0; i < 4; i++) {
		string s = read();
		for(int j = 0; j < 4; j++) {
			a[i * 4 + j] = s[j] - '0';
		}
	}
	int sum = 0;
	for(int i = 0; i < 16; i += 2) {
		int x = a[i] * 2;
		sum += x / 10 + x % 10;
		sum += a[i + 1];
	}
	print(sum % 10 == 0 ? "Valid" : "Invalid");
}

int main() {
	int tt = stoi(read());
	while(tt--) {
		solve();
	}
	return 0;
}
