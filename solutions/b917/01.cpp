#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
	int n;
	int d = 1;
	while(cin >> n){
		
	vector <int> a(n);
	for(auto &s : a) 
		cin >> s;
		
	
	int ans = -1010000000;
		
	for(int i=0 ; i<n ; i++)
	{
		for(int j=i ; j<n ; j++)
		{	
			int sum = 1;
			for(int k=i ; k<=j  ; k++)
			{
				sum *= a[k];
				if(sum == 0)
					sum = 1;
				ans = max(ans , sum);	
			}	
		}	
	}
	if(ans < 0)
		cout << "Case #" << d++ << ": The maximum product is 0"  << "." << "\n" << "\n";
	else	
		cout << "Case #" << d++ << ": The maximum product is " << ans << "." << "\n" << "\n";
}
		
}
