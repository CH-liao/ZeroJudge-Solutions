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
		sort(a.begin() , a.end());
		
		int ans = 0;
		for(int i=0 ; i<n-1 ; i++)
			if(a[i+1] - 1 != a[i])
			{
				ans = 1;
				break;	
			}	
			
			auto itmax = max_element(a.begin() , a.end());
			auto itmin = min_element(a.begin() , a.end());
			 
			cout << *itmin << " " << *itmax << " "; 
			if(ans != 1)
					cout << "yes" << endl;
			else
					cout << "no" << endl;
	}
}
