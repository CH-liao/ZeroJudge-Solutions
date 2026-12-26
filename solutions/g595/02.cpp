#include <bits/stdc++.h>
using namespace std;

int main()
{
	int ans=0;
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++)
		cin>>a[i];
	
	for(int i=0;i<n;i++){
		if(a[i]==0){
			if(i==0)
				ans+=a[i+1];
			else if(i==n-1)
				ans+=a[i-1];
			else	
				ans+=min(a[i+1] , a[i-1]);	
		}
			
	} 
	cout<<ans;
}
