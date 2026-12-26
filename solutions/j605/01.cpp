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
            mn=b[i];   //最高分數
            x=a[i];      //最高次數
        }
    }
    for(int i=0;i<n;i++)
        all++;    //總次數
        
    int t=0;
    for(int i=0;i<n;i++){
        if(b[i]==-1)
        t++;}   //-1出現次數
    int sum;
    sum=mn-all-(t*2);
    if(sum>0)
        cout<<sum<<" "<<x;
    else
        cout<<"0 "<<x;
}
