#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	unordered_map<string, bool>MAP;
	string s;
	while(cin >> s)
	{
		if(MAP[s] == 1)
			cout << "1" << "\n";
		else{
			cout << "0" << "\n";
			MAP[s] = 1;
		}
	}
}
