#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;int a[3];
    cin>>n;
    for(int j=1;j<=n;j++){
        
        for(int i=0;i<3;i++)
        cin>>a[i];
        sort(a,a+3);
        cout<<"Case "<<j<<": "<<a[1]<<endl;
    }
}
