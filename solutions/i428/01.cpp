#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,max=0,min=10000;
    cin>>n;
    int a[n],b[n];
    for(int i=0;i<n;i++)
        cin>>a[i]>>b[i];
    for(int i=0;i<n-1;i++){
        if(abs(a[i]-a[i+1]) + abs(b[i]-b[i+1]) > max) max=abs(a[i]-a[i+1]) + abs(b[i]-b[i+1]) ;
        if(abs(a[i]-a[i+1]) + abs(b[i]-b[i+1]) < min) min=abs(a[i]-a[i+1]) + abs(b[i]-b[i+1]) ;
    }
    cout<<max<<" "<<min;
}
