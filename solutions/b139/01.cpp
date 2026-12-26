#include <bits/stdc++.h>
using namespace std;
int b,c;
int main()
{

    int l,m;
    cin>>l>>m;
    int a[l+1];
    memset(a,0,sizeof(a));
    
    while(m--){
        cin>>b>>c;
        for(int i=b;i<=c;i++)
            a[i]=1;
        
    }
    int ans=0;
    for(int i=0;i<=l;i++)
        if(a[i] == 0)
            ans++;
        
    cout<<ans;
    
}
