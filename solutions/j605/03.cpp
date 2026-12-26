#include <iostream>
using namespace std;

int main()
{
    long long k=0,t[6],s[6],mx=-1,q=0,a=0;
    cin>>k;
    
    for(int i=1;i<=k;i++){
        cin>>t[i]>>s[i];
        if(s[i]>mx){
            mx=s[i];
            q=i;}
        if(s[i]<0)
            a++;}
    if(mx-k-(2*a)<0)
        cout<<"0 ";
    else
        cout<<(mx-k-(2*a))<<" ";
    cout<<t[q];
    
    
}
