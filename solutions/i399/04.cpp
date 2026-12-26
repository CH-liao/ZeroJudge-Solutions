#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a[3],t=1;
	for(int i=0;i<3;i++) 
	    cin>>a[i];
	sort(a,a+3);               //666
	for(int i=0;i<2;i++){
		if(a[i]==a[1+i]) //066  006
		a[i]=0; }
	sort(a,a+3);  //006
	for(int i=0;i<3;i++)
		if(a[i]!=0) {
		t=i+1; break;}   
	cout<<t<<" ";
	if(t==3) cout<<a[2];
	else if(t==2) cout<<a[2]<<" "<<a[1];
	else cout<<a[2]<<" "<<a[1]<<" "<<a[0];
}
