#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	while(cin >> n)
	{
		vector <int> a(n);
		for(int i=0 ; i<n ; i++)
			cin >> a[i];
		vector <int> b(n-1);
		for(int i=0 ; i<n-1 ; i++)
			b[i] =abs( a[i+1] - a[i] );	
		
		sort(b.begin() , b.end());
		int t = 0;
		
		for(int i=1 ; i<n ; i++)
		{
			if(b[i-1] != i)
			{
				t = 1;
				break;
			}
				
		}	
		if(t == 1)
			cout << "Not jolly" << endl;
		else
			cout << "Jolly" << endl;
			
	}
}
