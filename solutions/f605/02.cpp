#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,d,c=0,all=0;
    cin>>n;cin>>d;
    while(n--){
    
    int a[3];
    for(int i=0;i<3;i++)
    cin>>a[i];
    sort(a,a+3);
    if(a[2]-a[0]>=d){
        c++; all+=(a[0]+a[1]+a[2])/3;
    }}
    cout<<c<<" "<<all;
    

    return 0;
}
