#include <bits/stdc++.h>
using namespace std;

int main()
{
	int c , n;
	cin >> c >> n;
	vector <int> a(n);
	for(int i=0 ; i<n ; i++)
		cin>> a[i];
	vector <int> dp(c+1 , 10000000);

dp[0] = 0;
	
	for(int i=0 ; i<n ; i++)
		for(int j=a[i] ; j<=c ; j++)
			dp[j] = min(dp[j] , dp[j - a[i]] + 1);
	
	cout << dp[c];	
	
		
		 
}
