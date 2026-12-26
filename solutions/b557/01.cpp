#include <bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t --)
	{
		int n;
		cin >> n;
		vector<int> a;
		map <int,int> MAP;
		for(int i=0 ; i<n ; i++)
		{
			int tem;
			cin >> tem;
			tem *= tem;
			if(! MAP[tem])
				a.push_back(tem);
			MAP[tem] ++;		
		}
		int ans = 0;
		for(int i=0 ; i<a.size() ; i++)
		{
			for(int k=i+1 ; k<a.size() ; k++)
			{
				if(MAP[a[i] + a[k]])
					ans += MAP[a[i]] * MAP[a[k]] * MAP[a[i] + a[k]];
			}
		}
		cout << ans << endl;
	}
}
