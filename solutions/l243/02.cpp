#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin>>n;
	int a[n];
	
	for(int i=0;i<n;i++)
	    cin>>a[i];
	   
	  sort(a,a+n);
	  int ans=0;
	  int z=n;
	 for(int i=0;i<z;i++){
	     ans+=a[i] * n;
	     n--;
	 }
	 
	 cout<<ans;
	
}
