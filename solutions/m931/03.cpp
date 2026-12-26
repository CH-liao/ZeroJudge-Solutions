#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int a[n],b[n],c[n];
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        c[i]=pow(a[i],2)+pow(b[i],2);
    }
    sort(c,c+n);
    int t;
    for(int i=0;i<n;i++){
        if(pow(a[i],2) + pow(b[i],2) ==c[n-2]){
            t=i;
            break;
        }
    }
    cout<<a[t]<<" "<<b[t];
    
}
