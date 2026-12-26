#include <iostream>
using namespace std;
int main()
{
    int n,d,x1,x2,c=1,ans,s,q,t,f=0; // x1 = buy, x2 = sell
    cin>>n>>d; int a[n+1];
    for(int i=0;i<n;i++) cin>>a[i]; x1=a[0];
    for(int i=1;i<n;i++)
        if(a[i]>=x1+d){
            c=0;
            ans=a[i]-x1; t=i; x2=a[i];
            break;} 
    if(c==1) {cout<<"0"; return 0;} 
    for(int i=t+1;i<n;i++){
        if(c==0 && a[i]<=x2-d){
            c=1;
            x1=a[i];
        }
        if(c==1 && a[i]>=x1+d){
            ans+=a[i]-x1;
            c=0;
            x2=a[i];}
        }
    cout<<ans;
    }
