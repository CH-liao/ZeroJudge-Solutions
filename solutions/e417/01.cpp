#include <bits/stdc++.h>
using namespace std;

int main(){
	unsigned long long n;
	while(cin>>n){
	    unsigned long long a[n];
	    unsigned long long b=0,c=0;
	    for(int i=0;i<n;i++)
	        cin>>a[i];
	    for(int i=0;i<n;i++){
	        b+=a[i];
	        c+=a[i]*a[i];
	    }
	    cout<<(b*b-c)/2<<endl;
	}
}
