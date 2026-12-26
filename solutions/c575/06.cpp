#include <bits/stdc++.h>
using namespace std;

int a[50001];
int n , k;

bool test(int x)
{
	int next , count = 0;
	for(int i=0 ; i<n ;)
	{
		next = a[i] + x;
		count ++;
		if(count > k)
			return 0;
		if(a[n-1] <= next && count <= k)
			return 1;
		do{
			i ++;
		}while(a[i] <= next);
	}
	return 0;
}

int main()
{
	cin >> n >> k;
	for(int i=0 ; i<n ; i++)
		cin >> a[i];
	sort(a , a+n);
	if(k == 1)
		cout << a[n-1] - a[0] << "\n";
	else
	{
		int l = 1;
		int r = ((a[n-1] - a[0] ) / k )+ 1;
		while(r >= l)
		{
			int M = (r + l) / 2;
			if(test(M))
				r = M;
			else
				l = M+1;
			if(r == l)
				break;
		}
		cout << r << "\n";
	}
}
