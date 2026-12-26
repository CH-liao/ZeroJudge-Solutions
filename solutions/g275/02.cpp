#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,a[8],b[8];
    cin>>n;
    while(n--){
        int g=0;
    for(int i=1;i<=7;i++)
        cin>>a[i];
    for(int i=1;i<=7;i++)
        cin>>b[i];
        if(a[2]==a[4] || b[2]==b[4] || a[2]!=a[6] || b[2]!=b[6]){
            cout<<"A";g=1;}
        if(a[7]==0 || b[7]==1){
            cout<<"B";g=1;}
        if(a[2]==b[2] || a[4]==b[4] || a[6]==b[6]){
            cout<<"C";g=1;}
        if(g==0)
            cout<<"None";
            cout<<endl;
    }
}
