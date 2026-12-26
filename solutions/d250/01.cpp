#include <bits/stdc++.h>
using namespace std;

int main()
{
	string a;
	int d = 9;
	while(d --)
	{
		cin >> a;
		map <int,int> mp;
		for(int i=0 ; i<9 ; i++)
			mp[a[i] - '0']++;
		int ans;
		for(int i=1 ; i<=9 ; i++)
		{
			if(mp[i] == 0)
			{
				ans = i;
				break;
			}
		}
		cout << ans << endl;
	}
}
