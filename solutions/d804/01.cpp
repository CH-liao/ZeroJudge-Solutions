#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n , m;
	cin >> n >> m;
	int a[n];
	for(int i=0 ; i<n ; i++)
		cin >> a[i];
	
	sort(a , a+n);
	int ok = 1;
	int ans = 0;
	int sum = 0;
	for(int i=n-1 ; i>=0 ; i--){
		sum += a[i];ans++;	
		if(sum >= m){
			ok = 0;
			break;
		}
		
	}
	
	if(ok == 1)
		cout <<"OAQ";
		else
	cout << ans;
	
	
		
}
