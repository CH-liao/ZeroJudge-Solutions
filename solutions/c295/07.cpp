#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m,s=0;
    cin>>n>>m;
    int a[n][m];
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>a[i][j];
    for(int i=0;i<n;i++)
        sort(a[i],a[i]+m);
    for(int i=0;i<n;i++)
        s+=a[i][m-1];
    cout<<s<<endl;
    int t=0;
    for(int i=0;i<n;i++){
        if(s%a[i][m-1]==0){
            if(t==0){
                cout<<a[i][m-1];
                t=1;}
            else{
                cout<<" "<<a[i][m-1];
                t=1;
            }
        }
    }
    if(t==0)cout<<"-1";
}
