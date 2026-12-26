#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n,m;
	while(cin >> n >> m){
	int a[n+1];
	for(int i=1 ; i<=n ; i++)
		cin >> a[i];
		
	int k,v;
	for(int j=0 ; j<m ; j++){
		cin >> k >> v;
		int sum = 0;
		int ans = 0;
		int z = 0;
		for(int i=1 ; i<=n ; i++){
			if(a[i] == v){
				ans = i;
				sum ++;
				if(sum == k){
					z = 1;
					break;
				}
			}
		}	
		if(z == 1)
			cout << ans << endl;
		else
			cout << "0" << endl;
		}
	}
}
