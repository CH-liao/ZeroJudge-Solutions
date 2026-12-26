#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int mx = INT_MIN;
	vector <pair<int,int> > a(n);
	for(int i=0 ; i<n ; i++){
		cin >> a[i].first >> a[i].second;
		if(a[i].second > mx)
			mx = a[i].second;
	}
	
	int MAP[mx+1];
	memset(MAP , 0 , sizeof(MAP));
	
	for(int j=0 ; j<n ; j++)
		for(int i=a[j].first+1 ; i<=a[j].second ; i++)
			MAP[i] = 1;
	int ans = 0;
	for(int i=1 ; i<mx+1 ; i++)	
			if(MAP[i] == 1)
				ans ++;
			
			cout << ans;		
		
		
		
	
}
