#include <bits/stdc++.h>
using namespace std;

int dp[1002][1002] , s[1002] , t[1002];

int main()
{
	int n , m , ans = INT_MIN;
	cin >> n >> m;
	for(int i=0 ; i<n ; i++)
		cin >> s[i];
	for(int i=0 ; i<m ; i++)
		cin >> t[i];
		
	for(int j=0 ; j<m ; j++){
		dp[0][j] = s[0] * t[j];
		ans = max(ans , dp[0][j]);
	}
	for(int i=1 ; i<n ; i++)
	{
		dp[i][0] = s[i] * t[0];
		ans = max(ans , dp[i][0]);
		for(int j=1 ; j<m ; j++){
			dp[i][j] = max(0 , dp[i-1][j-1]) + s[i] * t[j];
			ans = max(ans , dp[i][j]);
		}
	}			
	
	reverse(t , t+m);
	for(int j=0 ; j<m ; j++){
		dp[0][j] = s[0] * t[j];
		ans = max(ans , dp[0][j]);
	}
	for(int i=1 ; i<n ; i++)
	{
		dp[i][0] = s[i] * t[0];
		ans = max(ans , dp[i][0]);
		for(int j=1 ; j<m ; j++){
			dp[i][j] = max(0 , dp[i-1][j-1]) + s[i] * t[j];
			ans = max(ans , dp[i][j]);
		}
	}		
	
	cout << ans;
}
