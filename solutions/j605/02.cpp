#include <bits/stdc++.h>
using namespace std;

int n,error=0,mx=INT_MIN,t;
int main()
{
    cin>>n;
    for(int i=0;i<n;i++){
    	int a,b;
    	cin>>a>>b;
    	
    	if(b > mx){
    		mx=b;
    		t = a;
		}
		
		if(b == -1)
			error++;
	}
	if(mx-n-2*error < 0) 
		cout<<"0 "<<t;
	else
		cout<<mx-n-2*error<<" "<<t; 
}
