#include<iostream>

#include<algorithm>

#define max 500005

using namespace std;

int a[max];

int main(){

ios::sync_with_stdio(0);

cin.tie(0);

int n,q,p;

while(cin>>n>>q){

for(int i=0;i<n;++i)cin>>a[i];

sort(a,a+n);

while(q--){

cin>>p;

int c=upper_bound(a,a+n,p)-a; 

cout<<(c&1)<<'\n';

}

}

return 0;

}
