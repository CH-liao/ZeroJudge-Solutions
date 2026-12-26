#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
	cin>>n;
	int a,b,c;
	cin>>a>>b>>c;
	int d=1; 
	 
	for(int i=n;i>=1;i--){
		if(i==a || i==b || i==c)
			continue;
		else{
			if(d==1){
				cout<<"No. "<<i;
				d=0;
			}
			else
				cout<<endl<<"No. "<<i; 
			
		} 
	}
	
	 
}
