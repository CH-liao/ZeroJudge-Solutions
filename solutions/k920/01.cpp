#include <bits/stdc++.h>
using namespace std;

int main()
{
	char a;
	cin >> a;
	if(a == 'A')
	{
		int h , y , x;
		cin >> h >> x >> y;
		int ans = 1;
		int now = 0;
		while(now+x < h)
		{
			ans ++;
			now += x-y;
		}
		cout << ans;
	}
	else
	{
		int t , x , y;
		cin >> t >> x >> y;
		int z = t-1;
		cout << (x - y) * z + x;
	}
}
