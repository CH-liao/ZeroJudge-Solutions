#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int a[n+1];
	for(int i=1 ; i<=n ; i++)
		cin >> a[i];
	int B = a[n];
	vector<int> b;
	for(int i=1 ; i<=n ; i++)
		if(i % B == 1)
			b.push_back(i);
			
	int sum = 0;
	for(int i=0 ; i<b.size() ; i++)
		sum += a[b[i]];
	
	sum %= n;
	if(sum == 0)
		cout << n << " " << a[n];
	else
		cout << sum << " " << a[sum];				
		
}
