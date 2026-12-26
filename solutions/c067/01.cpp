#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	int d = 1;
	while(cin >> n && n != 0)
	{
		int a[n];
		int sum = 0;
		for(int i=0 ; i<n ; i++){
			cin >> a[i];
			sum += a[i];
		}
		sum /= n;
		int ans = 0;
		for(int i=0 ; i<n ; i++)
		{
			if(a[i] > sum)
				ans += a[i] - sum;
		}
		
		cout << "Set #" << d++ << endl;
		cout << "The minimum number of moves is " << ans << "." << endl;
		cout << endl;
	}
}
