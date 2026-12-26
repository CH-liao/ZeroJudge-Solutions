#include <bits/stdc++.h>
using namespace std;

int dp[51][10001] = {0};

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	int m , n;
	cin >> m >> n;
	for(int i=1 ; i<=m ; i++)
	{
		int a[10001] , l[10001] = {0} , r[10001] = {0};
		for(int j=1 ; j<=n ; j++)
			cin >> a[j];
			
		for(int j=1 ; j<=n ; j++)
		{
			if(j == 1)
				l[j] = dp[i-1][j] + a[j];
			else
				l[j] = max(dp[i-1][j] , l[j-1]) + a[j];
		}
		for(int j=n ; j>=1 ; j--)
		{
			if(j == n)
				r[j] = dp[i-1][j] + a[j];
			else
				r[j] = max(dp[i-1][j] , r[j+1]) + a[j];
		}
		for(int j=1 ; j<=n ; j++)
			dp[i][j] = max(l[j] , r[j]);
	}
	int ans = INT_MIN;
	for(int i=1 ; i<=n ; i++)
		ans = max(ans , dp[m][i]);
	cout << ans;
}
