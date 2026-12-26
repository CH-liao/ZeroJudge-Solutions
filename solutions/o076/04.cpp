#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    int mx=INT_MIN;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
        cin>>a[i];
    
    for(int i=0;i<n-1;i++){
        int ans=1;
        while(a[i] > a[i+1]){
            i++;
            ans++;
        }
        mx=max(mx,ans);
    }
    
    cout<<mx;
}
