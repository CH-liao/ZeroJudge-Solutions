#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
	while(n --)
	{
		int x , y , z;
		cin >> x >> y >> z;
		int ans = 1;
		int now = 0;
		if(y >= x)
		{
			cout << "1" << "\n";
			continue;
		}
		if(z >= y){
			cout << "Poor Snail" << "\n";
			continue;
		}
		while(1)
		{
			now += y;
			if(now >= x)
				break;
			now -= z;
			ans ++;	
		}
		cout << ans << "\n";
	}
}
