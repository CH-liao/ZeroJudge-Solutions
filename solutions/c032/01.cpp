#include<bits/stdc++.h>

using namespace std;

string s[3] = {"DEFICIENT", "ABUNDANT", "PERFECT"};

int cmp(int n) {
	int sum = 1;
	for (int i = 2; i < n; ++i) {
		if (n % i == 0) {
			sum += i;
		}
	}
	if (sum < n) {
		return 0;
	}
	else if (sum > n) {
		return 1;
	}
	else {
		return 2;
	}
}

int main(){

	//ios::sync_with_stdio(0);cin.tie(0); 
	int n;
	cout << "PERFECTION OUTPUT" << endl;

	while (cin >> n) {

		if (n == 0) {
			cout << "END OF OUTPUT" << endl;
			break;
		}
		if (n == 1) {
			cout << setw(5) << right << n << "  " << "DEFICIENT" << endl;
			continue;
		}
		int ans = cmp(n);
		cout << setw(5) << right << n << "  " << s[ans] << endl;

	} 
}
