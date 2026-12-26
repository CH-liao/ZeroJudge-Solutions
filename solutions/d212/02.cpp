#include <bits/stdc++.h>
using namespace std;

int main()
{
	int a[2] = {1 , 2};
	long long dp[101];
	memset(dp , 0 , sizeof(dp));
	dp[0] = 1;
	dp[1] = 1;
	for(int i=2 ; i<101 ; i++)
		dp[i] = dp[i-1] + dp[i-2];
	
	
	int n;
	while(cin >> n)
		cout << dp[n] << endl; 
}
