#include <iostream>
#include <cmath>
using namespace std;
int main(){
	int x,n,s=0,l=0,a,max=-101,min=101;
	cin>>x>>n;
	while(n--){
	    cin>>a;
	    if(a>x){
	    l++;
	    if(a>max)
	    max=a;}
	    else if(a<x){
	    s++;
	    if(a<min)
	    min=a;}
	}
	if(s<l){
	    cout<<l<<" "<<max;
	}
	else 
	cout<<s<<" "<<min;
}
