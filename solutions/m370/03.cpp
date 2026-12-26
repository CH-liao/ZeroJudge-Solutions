#include <bits/stdc++.h>
using namespace std;
int main()
{
    int e,n; int l=0,r=0;
    cin>>e>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {cin>>a[i];
    if(a[i]>e) r++;
    else if(a[i]<e) l++;
    }
    sort(a,a+n);
    if(r>l) cout<<r<<" "<<a[n-1];  
    else cout<<l<<" "<<a[0];
    
    
}
