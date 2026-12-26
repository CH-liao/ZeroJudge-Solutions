#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,d,ans=0;
    cin>>n>>d;
    int t=0;
    while(n--){
        int a[3];
        for(int i=0;i<3;i++)
            cin>>a[i];
        sort(a,a+3);
        if(a[2]-a[0]>=d){
            t++; 
            ans+=(a[0]+a[1]+a[2])/3;
        }   
    }
    cout<<t<<" "<<ans;
}
