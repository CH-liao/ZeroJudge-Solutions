#include <bits/stdc++.h>
using namespace std;

int main()
{
    int ans,t=8;
    int n=7;
    while(n--){
        int a,b;
        cin>>a>>b;
        if(a+b > t){
            ans=7-n;
            t=a+b;
        }
        
    }
    if(t==8) cout<<"0";
    else cout<<ans;
    
    
}
