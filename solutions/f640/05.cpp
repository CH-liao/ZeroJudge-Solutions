#include <bits/stdc++.h>
using namespace std;

int solve()
{
	string a;
	cin >> a;
	if(a == "f"){
		int x = solve();
		return 2 * x - 3;
	}
	else if(a == "g"){
		int x = solve();
		int y = solve();
		return 2 * x + y - 7;
	}
	else if(a == "h"){
		int x = solve();
		int y = solve();
		int z = solve();
		return 3 * x - 2 * y + z;
	}
	else
		return stoi(a);
}

int main()
{
	cout << solve();
}
