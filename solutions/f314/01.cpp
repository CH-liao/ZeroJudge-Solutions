#include <bits/stdc++.h>
using namespace std;

int main()
{
	int m , n;
	cin >> m >> n;
	vector<vector<int> > dp(m+1,vector<int>(n+1,0));
	
	for(int i=1 ; i<=m ; i++)
	{
		int a[n+1] , l[n+1] = {0} , r[n+1] = {0};
		for(int j=1 ; j<=n ; j++)
			cin >> a[j];
		for(int j=1 ; j<=n ; j++)
		{
			if(j == 1)
				l[j] = dp[i-1][j] + a[j];
			else
				l[j] = max(l[j-1] , dp[i-1][j]) + a[j];
		}
		for(int j=n ; j>=1 ; j--)
		{
			if(j == n)
				r[j] = dp[i-1][j] + a[j];
			else
				r[j] = max(r[j+1] , dp[i-1][j]) + a[j];
		}
		for(int j=1 ; j<=n ; j++)
			dp[i][j] = max(r[j] , l[j]);	
	}
	
	int ans = INT_MIN;
	for(int i=1 ; i<=n ; i++)
		ans = max(ans , dp[m][i]);
	cout << ans;
}
