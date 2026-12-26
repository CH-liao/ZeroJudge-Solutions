#include <bits/stdc++.h>
using namespace std;

int main()
{
	int h , x , y;
	cin >> h >> x >> y;
	int ans = 0;
	int now = 0;
	while(now+x < h)
	{
		ans ++;
		now += x - y;
	}
	cout << ans+1;
}
