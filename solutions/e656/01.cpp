#include <bits/stdc++.h>
using namespace std;

int main()
{
	int coin[21] = {1, 8, 27, 64, 125, 216, 343, 512, 729, 1000, 1331, 1728, 2197, 2744, 3375, 4096, 4913, 5832, 6859, 8000, 9261}; 
	long long dp[10001];
	memset(dp , 0 , sizeof(dp));
	dp[0] = 1;
	for(int i=0 ; i<21 ; i++)
		for(int j=coin[i] ; j<10001 ; j++)
			dp[j] += dp[j - coin[i]]; 
		
	int n;
	while(cin >> n)
	{
		cout << dp[n] << endl;		
	}	
}
