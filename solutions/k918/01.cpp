#include <bits/stdc++.h>
using namespace std;

int main()
{
	int t , x, y;
	cin >> t >> x >> y;
	int ans = 0;
	int times = t-1;
	ans = times * (x - y);
	ans += x;	
	cout << ans;
}
