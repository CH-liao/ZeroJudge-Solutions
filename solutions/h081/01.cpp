#include <bits/stdc++.h>
using namespace std;

int main()
{                     
	int n = 0, D = 0, have = 0, sold = 0, ans = 0; // have = purchase price (0 if none), sold = last sale price
	cin >> n >> D;
	int* a = new int[n+1];

	for (int i = 1; i <= n; i++)
	cin >> a[i];

	have = a[1];

	for (int i = 2; i <= n; i++)
	{
		if (have > 0 and a[i] >= have + D)
		{
				ans += a[i] - have;
				sold = a[i];
				have = 0;
		}
		else if (have == 0 and a[i] <= sold - D)
		{
			have = a[i];
			sold = 0;
		}

	}
	cout << ans;
	return 0;
}
