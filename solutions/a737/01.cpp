#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	while(n --){
		int r;
		cin >> r;
		vector <int> a(r);
		for(int i=0 ; i<r ; i++)
			cin >> a[i];
		
		sort(a.begin() , a.end());
		int ans = 0;
		for(int i=0 ; i<r ; i++)
			ans += abs(a[i] - a[r/2]);
		cout << ans << endl;
		
		
		
	}	
}
