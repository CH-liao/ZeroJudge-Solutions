#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int a[n]; // Addresses
    for(int i=0;i<n;i++)
        cin>>a[i];
    int b[n];
    memcpy(b,a,sizeof(b));
    
    for(int i=0;i<n;i++)
        if(b[i] < 0)
            b[i]=abs(b[i]);
    
    sort(b,b+n);
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
        if(abs(a[i]) == b[j])
            b[j]=a[i];
    }
    
    int ans=0;
    for(int i=0;i<n-1;i++){
        if(b[i] > 0 && b[i+1] <0)
            ans++;
        else if(b[i] < 0 && b[i+1] > 0)
            ans++;
    }
    cout<<ans;
    
    
    
}
