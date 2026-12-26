#include <bits/stdc++.h>
using namespace std;
int x=0,y=0,n;
int main()
{
    cin>>n;
    int a[n][2];
    for(int i=0;i<n;i++){
        for(int j=0;j<2;j++)
            cin>>a[i][j];
    }
    
    for(int i=0;i<n;i++){
        if(a[i][0]==0)
            y+=a[i][1];
        if(a[i][0]==1)
            x+=a[i][1];
        if(a[i][0]==2)
            y-=a[i][1];
        if(a[i][0]==3)
            x-=a[i][1];
    }
    cout<<x<<" "<<y;
}
