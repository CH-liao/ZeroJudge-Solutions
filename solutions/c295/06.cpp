#include <bits/stdc++.h>
using namespace std;
int main(){
	int n,m;
	cin>>n>>m;
	int a[n][m];
	for(int i=0;i<n;i++)
		for(int j=0;j<m;j++)
			cin>>a[i][j];
			
	for(int i=0;i<n;i++)
		sort(a[i] , a[i] + m);
	
	int ans=0;
	for(int i=0;i<n;i++)
		ans+=a[i] [ m-1 ];
		
		cout<<ans<<endl;
		
	vector <int> b;
		
	for(int i=0;i<n;i++)
			if(ans%a[i][m-1]==0){
				b.push_back( a[i] [ m -1 ]);
			}
				
	if(b.size() == 0){
		cout<<"-1";
	}
	else{
		for(int i=0;i<b.size();i++)
			if(i == 0)
				cout<<b[i];
			else 
				cout<<" "<<b[i];
	}
}
