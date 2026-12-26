#include <bits/stdc++.h>
using namespace std;


signed main()
{
	int n , k;
	cin >> n >> k;
	vector <int> w(n) , c(n);
	vector <int> dp(k+1 , 0);
	
	for(int i=0 ; i<n ; i++)
		cin >> w[i];
		
	for( int i=0 ; i<n ; i++ )
		cin >> c[i];
		
	for(int i=0 ; i<n ; i++)
		for(int j=k ; j>=w[i] ; j--)
			dp[j] = max(dp[j] , dp[j-w[i]] + c[i]);
	
	cout << dp[k];			
	
}
