#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin>>n;
	while(n--){
		int a,b,c;
		int t=0;
		cin>>a>>b>>c;
		for(int i=a+1;i<b;i++){
			if(i%c!=0){ cout<<i<<" ";t=1;}
		}
		if(t==0)cout<<"No free parking spaces.";
		cout<<endl;
	}
}
