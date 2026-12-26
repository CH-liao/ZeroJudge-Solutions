#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int a[n] , b[n];
	int dp[101];
	memset(dp , 0 , sizeof(dp));
	
	for(int i=0 ; i<n ; i++)
		cin >> a[i] >> b[i];
		
	for(int i=0 ; i<n ; i++)
		for(int j=100 ; j>=a[i] ; j--)
			dp[j] = max(dp[j] , dp[j - a[i]] + b[i]);
			
	cout << dp[100];			
}
