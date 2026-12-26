#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n],b[n],x=0,all=0;
    for(int i=0;i<n;i++)
        cin>>a[i]>>b[i];
    int mn=INT_MIN;
    for(int i=0;i<n;i++){
        if(mn<b[i]){
            mn=b[i];   // Highest score
            x=a[i];      // Attempt with the highest score
        }
    }
    for(int i=0;i<n;i++)
        all++;    // Total attempts
        
    int t=0;
    for(int i=0;i<n;i++){
        if(b[i]==-1)
        t++;}   // Number of times -1 occurs
    int sum;
    sum=mn-all-(t*2);
    if(sum>0)
        cout<<sum<<" "<<x;
    else
        cout<<"0 "<<x;
}
