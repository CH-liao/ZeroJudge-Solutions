#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	while(cin >> n)
	{
		int ans = 0;
		while(n != 1)
		{
			if(n & 1)
				n = n * 3 + 1;
			else
				n /= 2;
			ans ++;	
		}
		cout << ans << endl;
				
	} 
}
