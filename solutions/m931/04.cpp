#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n],b[n],c[n];  //a是攻擊力 b是防禦力 c是綜合能力
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        c[i]=a[i]*a[i] + b[i]*b[i];
    }
    sort(c,c+n);
    int t; //記號
    for(int i=0;i<n;i++)
        if(c[n-2] == a[i]*a[i] + b[i]*b[i]) 
            t=i;
    cout<<a[t]<<" "<<b[t];
    
}
