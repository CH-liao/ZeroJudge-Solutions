#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n , d , r;
	while(cin >> n >> d >> r && n && d && r)
	{
		int a1[n] , a2[n] , a3[n];
		for(int i=0 ; i<n ; i++)
			cin >> a1[i];
		for(int i=0 ; i<n ; i++)
			cin >> a2[i];
		sort(a1,a1+n);
		sort(a2,a2+n);
		reverse(a2,a2+n);
		for(int i=0 ; i<n ; i++)
			a3[i] = a1[i] + a2[i];
		int sum = 0;
		for(int i=0 ; i<n ; i++)
		{
			if(a3[i] > d)
				sum += (a3[i] - d) * r;
		}			
		cout << sum << endl;		
	}
}
