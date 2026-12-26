#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,max=0,t;
    cin>>n;
    int a[n],b[n],c[n];
    for(int i=0;i<n;i++)
        cin>>a[i]>>b[i];
    for(int i=0;i<n;i++)
        c[i]=a[i]*a[i]+b[i]*b[i];
    for(int i=0;i<n;i++)
        if(c[i]>max) max=c[i];
    for(int i=0;i<n;i++)
        if(max==c[i]) t=i;
    max=0;
    for(int i=0;i<n;i++){
        if(c[i]==c[t]) continue;
        if(c[i]>max) max=c[i];
    }
    for(int i=0;i<n;i++)
        if(c[i]==max) t=i;
    cout<<a[t]<<" "<<b[t];
    
}
