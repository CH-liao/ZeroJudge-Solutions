#include <bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	vector <pair<string , int> > a(10);
	string z;
	int q;
	int d = 1;
	while(cin >> z >> q)
	{
		cout << "Case #" << d++ << ":" << endl;
		a[0].first = z;
		a[0].second = q;
		for(int i=0 ; i<9 ; i++)
			cin >> a[i+1].first >> a[i+1].second;
			
		int max = INT_MIN;
		for(int i=0 ; i<10 ; i++)
			if(a[i].second >= max)
				max = a[i].second;
			
		for(int i=0 ; i<10 ; i++)	
			if(a[i].second == max)
				cout << a[i].first << endl;
		
		a.clear();					
	}
}
