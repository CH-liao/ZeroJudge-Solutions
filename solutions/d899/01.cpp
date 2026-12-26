#include <bits/stdc++.h>
using namespace std;

int main()
{
	int l , r;
	cin >> l >> r;
	int ans = 0;
	for(int i=l ; i<=r ; i++)
	{
		int z = i;
		while(z)
		{
			if(z % 10 == 2)
				ans ++;
			z /= 10;
		}
		
			
	}	
	cout << ans;
}
