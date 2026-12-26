#include <bits/stdc++.h>
using namespace std;

int solve()
{
	string n;
	cin >> n;
	if(n == "f"){
		int x = solve();
		return 2 * x - 3;
	}
	else if(n == "g"){
		int x = solve();
		int y = solve();
		return 2 * x + y - 7;
	}
	else if(n == "h"){
		int x = solve();
		int y = solve();
		int z = solve();
		return 3 * x - 2 * y + z;
	}
	else
		return stoi(n);
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
	cout << solve();
}
