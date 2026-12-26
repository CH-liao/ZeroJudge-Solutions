#include<bits/stdc++.h>
using namespace std;
int main(){
int n,k;
while(cin>>n){
int a=sqrt(n);
if(a*a==n) k=0;
else k=n-a*a;
cout<<k<<endl;
}
}
