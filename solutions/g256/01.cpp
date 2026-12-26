#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	long long n;
	while(cin >> n)
	{
		if(n == 1)
			cout << "0" << "\n";
		else
		{
			long long ans = 0;
			while(n != 1)
			{
				if(n & 1)
					n = n*3 + 1;
				else
					n /= 2;
				ans ++;	
			}
			cout << ans << "\n";
		}
		
	}
}
