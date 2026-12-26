#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n , m;
	cin >> n >> m;
	vector<int> a(n);
	for(int i=0 ; i<n ; i++)
		cin >> a[i];
		
	int now = 1;	
	while(now <= m)
	{
		int t;
		for(int i=0 ; i<n ; i++)
			if(a[i] == now)
			{
				t = i;
				break;
			}
		cout << t+1 << " ";	
		now ++;	
	}	
}
