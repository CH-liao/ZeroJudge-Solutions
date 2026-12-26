#include <bits/stdc++.h>
using namespace std;

int main()
{
	long long dp[10001];
	memset(dp , 0 , sizeof(dp));
	dp[0] = 1;
	dp[1] = 1;
	for(int i=2 ; i<10001 ; i++)
		dp[i] = (dp[i-1] + dp[i-2]) % 1000000007;
		
	int n;
	while(cin >> n)
		cout << dp[n] << endl;	
}
