#include <bits/stdc++.h>
using namespace std;

int a[150001];
int dp[50][150001]={0};

int main()
{
	int n , k , b , mx;
	cin >> n >> k;
	for(int i=1 ; i<=n ; i++)
		cin >> a[i];
		
	for(int i=1 ; i<=n ; i++){
		for(int j=1 ; j<=k+1 ; j++)
		{
			dp[j][i] = dp[j-1][i-1];
			b = dp[j][i-1] + a[i];
			dp[j][i] = max(b , dp[j][i]);
		}
	}
	
	mx = dp[k+1][1];
		
	for(int i=1 ; i<=n ; i++)
		mx = max(mx , dp[k+1][i]);
	cout << mx;		
}
