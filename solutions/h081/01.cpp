#include <bits/stdc++.h>
using namespace std;

int main()
{                     
	int n = 0, D = 0, have = 0, sold = 0, ans = 0; //have當下持有的股票, sold上次賣出價格
	cin >> n >> D;
	int* a = new int[n+1];

	for (int i = 1; i <= n; i++)
	cin >> a[i];

	have = a[1];

	for (int i = 2; i <= n; i++)
	{
		if (have > 0 and a[i] >= have + D) //持有股票
		{
				ans += a[i] - have;
				sold = a[i];
				have = 0; //賣出所以當下不持有股票(即=0)
		}
		else if (have == 0 and a[i] <= sold - D) //不持有股票
		{
			have = a[i];
			sold = 0;
		}

	}
	cout << ans;
	return 0;
}
