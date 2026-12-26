#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n , m;
	cin >> n >> m;
	int v[m] , w[m];
	int dp[n+1];
	memset(dp , 0 , sizeof(dp));
	for(int i=0 ; i<m ; i++)
		cin >> v[i] >> w[i];
		
	for(int i=0 ; i<m ; i++)
		for(int j=n ; j>=v[i] ; j--)	
			dp[j] = max(dp[j] , dp[j-v[i]]+w[i]*v[i]);	
	
	
	cout << dp[n];
}
