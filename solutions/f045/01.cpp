#include <bits/stdc++.h>
using namespace std;

int main()
{
	string s;
	cin >> s;
	int x = s[6] - '0';
	int y = s[7] - '0';
	int z = s[8] - '0';
	int xyz = 100*x + 10*y + z;
	sort(s.begin() , s.end());
	int sum = (s[7]-'0')*(s[7]-'0') + (s[8]-'0')*(s[8]-'0');
	if(sum % xyz == 0)
		cout << "Good Morning!";
	else
		cout << "SPY!";
	
}
