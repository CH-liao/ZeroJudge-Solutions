#include <bits/stdc++.h>
using namespace std;

int main()
{                     
	int n = 0, D = 0, have = 0, sold = 0, ans = 0; // have = purchase price of the stock held, sold = last sale price
	cin >> n >> D;
	int* a = new int[n+1];

	for (int i = 1; i <= n; i++)
	cin >> a[i];

	have = a[1];

	for (int i = 2; i <= n; i++)
	{
		if (have > 0 and a[i] >= have + D) // Holding stock
		{
				ans += a[i] - have;
				sold = a[i];
				have = 0; // After selling, set have to 0 to mark that no stock is held
		}
		else if (have == 0 and a[i] <= sold - D) // No stock held
		{
			have = a[i];
			sold = 0;
		}

	}
	cout << ans;
	return 0;
}
