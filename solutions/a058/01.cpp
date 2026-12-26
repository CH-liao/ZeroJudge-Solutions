#include <bits/stdc++.h>
using namespace std;
int n;
int ans1=0,ans2=0,ans3=0;
int main()
{
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
        cin>>a[i];  
    for(int i=0;i<n;i++){
        if(a[i]%3==0) ans1++;
        else if(a[i]%3==1) ans2++;
        else ans3++;
    }
    cout<<ans1<<" "<<ans2<<" "<<ans3;
}
