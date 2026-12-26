#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
	int x[n] , y[n];
	for(int i=0 ; i<n ; i++)
		cin >> x[i];
	for(int i=0 ; i<n ; i++)
		cin >> y[i];
	int now = n-1;
	int ans = 0;
	int i;
	for(i=n-1 ; i>= 0 ;)
	{
		if(now < 0)
			break;
		if(y[now] > x[i])
		{
			ans ++;
			now --;
			i --;
		} 
		else if(y[now] == x[i])
			i --;
		else if(y[now] < x[i])
			i --;
	}	
	cout << ans << "\n"	;	
}
