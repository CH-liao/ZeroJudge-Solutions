#include <bits/stdc++.h>
using namespace std;

long long ans = 0;	
long long k , n;
string price[3]; //one two three
string a; // Number being checked for a prize

int priceone(int z)
{		
	if(a == price[z])
		return 500000;		// Top prize
							// k = 9
	bool check = 1;			// 0 1 2 3 4 5 6 7 5
	for(int i=k-1 ; i>1 ; i--)
	{
		if(a[i] != price[z][i])
		{
			check = 0;
			break;
		}	
	}
	if(check)
		return 10000;
		
	check = 1;
	for(int i=k-1 ; i>3 ; i--)
	{
		if(a[i] != price[z][i])
		{
			check = 0;
			break;
		}
	}			
	if(check)
		return 1000;
	
	check = 1;	
	for(int i=k-1 ; i>=k-3 ; i--)
	{
		if(a[i] != price[z][i])
		{
			check = 0;
			break;	
		}	
	}		
	if(check)
		return 300;
			
	return 0;
}

int main()
{
	cin >> k >> n;
	cin >> price[0] >> price[1] >> price[2];

	while(n --)
	{
		cin >> a;
		int mx;
		for(int i=0 ; i<3 ; i++)
			mx = max(mx , priceone(i));
		ans += mx;	
	}
	
	cout << ans;
	
}
