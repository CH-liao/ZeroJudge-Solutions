#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	while(cin >> n)
	{
		vector <pair<int , int> > a(n);
		for(int i=0 ; i<n ; i++)
			cin >> a[i].first >> a[i].second;
			
			
		vector <int> dp (101);	
		for(int i=0 ; i<n ; i++)
		{
			for(int j=100 ; j>=a[i].first ; j--)
			{
				dp[j] = max(dp[j] , dp[j - a[i].first] + a[i].second);
			}
		}
		cout << dp[100] << endl;
	}
}
